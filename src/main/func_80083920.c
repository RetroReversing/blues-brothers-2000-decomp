#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0xC0];
    s32 xC0;
    u8 padC4[0xF0 - 0xC4];
    s32 xF0;
    u8 padF4[0xFC - 0xF4];
    s32 xFC;
} Obj;

extern void sendAudioCommand(s32, s32);
extern s32 randomRange(s32, s32);
extern void queueSoundReset(void);
extern s16 D_800B9B1C[];

/* Applies the damage for the highest-priority hit bit set on an enemy. Returns 0 if nothing happened, 2 if the enemy died, 1 if it survived. */ s32 func_80083920(Obj *enemy, s32 requireHitBit) {
    s32 hitFlags;
    s32 damage;
    s32 isWeakPoint;
    u32 hitBit;
    s32 index;

    if (!(enemy->xC0 & ~1)) {
        return 0;
    }
    isWeakPoint = damage = 0;
    hitBit = 0x100;
    hitFlags = enemy->xC0;
    index = 8;
    do {
        if (hitFlags & hitBit) {
            damage = D_800B9B1C[index];
            if (hitBit == 0x10 || hitBit == 0x100) {
                isWeakPoint = 1;
            }
            break;
        }
        hitBit >>= 1;
        index--;
    } while (hitBit != 0);
    if (requireHitBit != 0 && isWeakPoint == 0) {
        return 0;
    }
    enemy->xC0 = 0;
    enemy->xFC -= damage;
    enemy->xF0 = 0xC0;
    if (enemy->xFC <= 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x2E);
        queueSoundReset();
        return 2;
    }
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, randomRange(0, 0xA) + 0xA9);
    queueSoundReset();
    return 1;
}

