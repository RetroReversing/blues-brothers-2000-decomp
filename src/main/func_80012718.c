#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    u8 pad14[0x18 - 0x14];
    s32 unk18;
    u8 pad1C[0x34 - 0x1C];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x4C - 0x40];
    f32 unk4C;
    u8 pad50[0x54 - 0x50];
    f32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x70 - 0x6C];
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    u8 pad88[0x98 - 0x88];
    void *unk98;
    void *unk9C;
    void *unkA0;
    u8 padA4[0xB8 - 0xA4];
    s32 unkB8;
    u8 padBC[0xD4 - 0xBC];
    s32 unkD4;
    void *unkD8;
};

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj *takeObjPoolSlot(void);
Obj *getEffectPoolFallback(void);
s32 randomRange(s32, s32);
void memsetBytes(void *, s32, s32);
extern s32 gPuffImageIds[];
void updateSmokePuff(void);
extern u8 func_80023078[];
void freeObjPoolEntry(void);
void drawImageSprite(void);

/* Spawns a smoke puff object at the source's position with a random scatter and an upward drift; returns the puff, or an existing free object from the pool. */ Obj *func_80012718(Obj *source) {
    Obj *puff;
    void *spriteTex;

    puff = getEffectPoolFallback();
    if (puff != NULL) {
        return puff;
    }
    puff = takeObjPoolSlot();
    memsetBytes(puff, 0, 0x108);
    puff->unk0 = 1;
    puff->unkB8 = 1;
    puff->x = source->x;
    puff->y = source->y;
    spriteTex = func_80023078 + 8;
    puff->z = source->z;
    puff->unk9C = spriteTex;
    puff->unkA0 = freeObjPoolEntry;
    puff->unk34 = 0x100;
    puff->unk38 = 0x100;
    puff->unk3C = 0x100;
    puff->unkD4 = 0x100;
    puff->unk68 = 1;
    puff->unk98 = spriteTex;
    puff->unkD8 = spriteTex;
    puff->unk5C = 0xFF;
    puff->unk64 = 200;
    puff->unk98 = drawImageSprite;
    puff->unk60 = gPuffImageIds[0];
    puff->unk9C = updateSmokePuff;
    puff->unk70 = 30;
    puff->unk7C = 1;
    puff->unk74 = 0;
    puff->unk78 = 0xFFFFFF;
    puff->unk58 = packDrawFlags(0, 1, 1, 3, 0, 0, 2, 0);
    puff->unk68 = 0xD;
    puff->unk5C = 0xFF;
    puff->unk18 = 0xC000;
    puff->unk64 = 200;
    puff->unk10 += 0x8000;
    puff->unk84 = 3;
    puff->y += 20.0f;
    puff->unk18 = randomRange(0, 0xFFFF);
    puff->x += randomRange(-40, 40);
    puff->z += randomRange(-40, 40);
    puff->y += randomRange(0, 10);
    puff->unk80 = -randomRange(0, 3);
    puff->unk4C = source->unk4C;
    puff->unk54 = source->unk54;
    return puff;
}

