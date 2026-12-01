#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O5C860 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    union { s32 f10; struct { u16 f10h; u16 f12; } s; } u10;
    u8 pad14[0x84 - 0x14];
    s32 f84;
    s32 f88;
    u8 pad8C[0x94 - 0x8C];
    s32 f94;
    s32 f98;
    void (*f9C)(void);
    u8 padA0[4];
    struct O5C860 *fA4;
    u8 padA8[0xDC - 0xA8];
    f32 fDC;
} O5C860;
s16 fixedCos(u16);
s16 fixedSin(u16);
void sendAudioCommand(s32, s32);
void actorSetAnim(O5C860 *, s32, s32);
void updatePlayerControl(void);

/* When the parent is high enough, launches this child out from the parent along its heading, plays the launch sounds and hands over the parent's retry timer. */ void func_8005C860(O5C860 *child) {
    if (child->fA4->fDC >= 85.0f) {
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0x1C);
        child->f4 = child->fA4->f4 + ((fixedSin(child->fA4->u10.s.f12) * 195) >> 14);
        child->f8 = child->fA4->f8 + 400.0f;
        child->fC = child->fA4->fC + ((fixedCos(child->fA4->u10.s.f12) * 195) >> 14);
        child->u10.f10 = child->fA4->u10.f10;
        actorSetAnim(child, 0x10, 0x100);
        child->f94 = 2000;
        child->f9C = updatePlayerControl;
        child->f98 = child->fA4->f88;
        child->fA4->f84 = 0;
        child->fA4->f88 = 0;
    }
}

