#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK stepImageEffect;
extern M2C_UNK drawImageEffect;

/* Image effect object: spawned by spawnImageEffect, moved by its update callback, drawn by drawImageEffect. */
typedef struct ImageEffect {
    u8 pad0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad10[0x28 - 0x10];
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    s32 velX;
    s32 velY;
    s32 velZ;
    u8 pad40[0x58 - 0x40];
    s32 drawFlags;
    s32 alpha;
    u8 pad60[0x64 - 0x60];
    s32 lifetime;
    s32 type;
    u8 pad6C[0x74 - 0x6C];
    s32 stepX;
    s32 stepY;
    s32 curX;
    s32 curY;
    u8 pad84[0x88 - 0x84];
    s32 unk88;
    u8 pad8C[0x94 - 0x8C];
    s32 radius;
    void *drawFn;
    void *thinkFn;
} ImageEffect;

/* Spawns a 0x9B image effect at the position of src and sets its velocity, lifetime and draw callbacks. */
ImageEffect *func_80014FDC(ImageEffect *src) {
    ImageEffect *fx;

    fx = spawnImageEffect(0x9B);
    fx->posX = src->posX;
    fx->posY = src->posY;
    fx->posZ = src->posZ;
    fx->lifetime = 1000;
    fx->drawFlags = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    fx->drawFn = &drawImageEffect;
    fx->type = 14;
    fx->alpha = 0xFF;
    fx->radius = 0x7D00;
    fx->stepX = -12;
    fx->velX = 4;
    fx->velY = 4;
    fx->velZ = 4;
    fx->unk88 = 4;
    fx->stepY = 0;
    fx->thinkFn = &stepImageEffect;
    syncActorPrevPos(fx);
    return fx;
}
