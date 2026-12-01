#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(s32);
s16 fixedSin(s32);
s32 isqrtS32(s32);
void sendAudioCommand(s32, s32);
void actorSetAnim(void *, s32, s32);
extern s32 D_80140240;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Checks whether the player has landed on a nearby enemy from above; if so, bounces the player, plays the squash animations and sends the stomp sound commands. */ s32 func_8005AAB4(void *player, void *enemy) {
    s32 heightAbove;
    s32 aheadX;
    s32 aheadZ;
    s32 offX;
    s32 offZ;

    heightAbove = F(player, f32, 8) - F(enemy, f32, 8);
    if (heightAbove <= 0 || (u32)(F(enemy, s32, 0xD0) - 0x70) >= 2) {
        return 0;
    }
    aheadX = F(enemy, f32, 4) + (f32)((-(fixedSin(F(enemy, u16, 0x12)) * 150)) >> 15);
    aheadZ = F(enemy, f32, 0xC) + (f32)((-(fixedCos(F(enemy, u16, 0x12)) * 150)) >> 15);
    offX = F(player, f32, 4) - (f32)aheadX;
    offZ = F(player, f32, 0xC) - (f32)aheadZ;
    if (isqrtS32(offX * offX + offZ * offZ) < 175) {
        if (F(player, s32, 0xD0) != 5) {
            return 0;
        }
        if (F(player, f32, 0x50) < 0.0f && heightAbove < 150) {
            F(player, f32, 0x50) = (D_80140240 * 3) / 2;
            F(player, f32, 8) += 1.0f;
            actorSetAnim(player, 5, 0x100);
            actorSetAnim(enemy, 0x71, 0x100);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 2);
        }
    }
    return 0;
}

