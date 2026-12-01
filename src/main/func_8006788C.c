#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 fixedCos(u16);                                      /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnEffectObj(M2C_UNK, s32, s32, s32);        /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
s16 fixedSin(u16);                                      /* extern */
extern s32 *gPlayerActor;
extern s32 D_8014AB3C;
extern s32 D_8014AB44;
extern M2C_UNK drawImageSprite;
extern M2C_UNK updateRisingSprite;
typedef struct Obj {
    s32 id;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    s32 f14;
    s32 f18;
    char pad1C[0x30];
    f32 f4C;
    s32 f50;
    f32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 pad6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 pad88;
    struct Obj *f8C;
    s32 f90;
    s32 pad94;
    void *f98;
    void *f9C;
} Obj;
#define OWNER_HEADING (*(u16 *)((char *)owner + 0x12))
typedef struct Src {
    char pad0[0x30];
    f32 x;
    f32 y;
    f32 z;
} Src;

/* Spawns a rising sprite effect 250 units above the owner. Its position is the owner's position plus the attachment offset rotated by the owner's heading; special selects the variant with its own id and camera target. */
void *func_8006788C(Obj *owner, s32 special) {
    s32 srcPos[3];
    s32 rotPos[3];
    Obj *sprite;
    Src *src;

    sprite = spawnEffectObj(1, (s32) owner->x, (s32) (owner->y + 250.0f), (s32) owner->z);
    sprite->f64 = 0x3E8;
    sprite->f98 = &drawImageSprite;
    src = (Src *) owner->f8C;
    srcPos[0] = (s32) src->x;
    srcPos[1] = (s32) src->y;
    srcPos[2] = (s32) (src->z + 150.0f);
    rotPos[0] = ((srcPos[0] * fixedCos(OWNER_HEADING)) >> 15) + ((srcPos[2] * fixedSin(OWNER_HEADING)) >> 15);
    rotPos[2] = -((srcPos[0] * fixedSin(OWNER_HEADING)) >> 15) + ((srcPos[2] * fixedCos(OWNER_HEADING)) >> 15);
    rotPos[1] = srcPos[1];
    sprite->x = owner->x + (f32) rotPos[0];
    sprite->y = owner->y + (f32) rotPos[1];
    sprite->z = owner->z + (f32) rotPos[2];
    sprite->f9C = &updateRisingSprite;
    sprite->f70 = 0x64;
    sprite->f74 = 0;
    sprite->f78 = 0xFFFFFF;
    sprite->f7C = 1;
    sprite->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 2, 0);
    sprite->f68 = 0xA;
    sprite->f5C = 0xFF;
    sprite->f18 = 0xC000;
    sprite->f64 = 0xC8;
    sprite->f10 = owner->f10 + 0x8000;
    sprite->f84 = 3;
    sprite->f80 = -randomRange(0, 3);
    sprite->f4C = owner->f4C;
    sprite->f54 = owner->f54;
    if (special != 0) {
        sprite->id = 0x11F;
        sprite->f90 = 1;
        sprite->f60 = D_8014AB44;
        sprite->f70 = sprite->f70 + 0x2D;
        *gPlayerActor = 3;
    } else {
        sprite->f90 = 0;
        sprite->f70 = 0x4B;
        sprite->f60 = D_8014AB3C;
    }
    playSpatialSound(0xD5, 0x3E8, sprite);
    return sprite;
}
