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

s32 fixedCos(s32);                                      /* extern */
M2C_UNK spawnImageEffectAt(void *);                      /* extern */
M2C_UNK spawnImageEffectFromSource(void *);                      /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
s32 fixedSin(s32);                                      /* extern */
extern s32 gTextWaveTime;

/* Text wave sprite: its scale follows a sine/cosine wave keyed on its phase, and it spawns effects when its timer runs out. */
typedef struct TextWaveSprite {
    u8 pad0[0x34];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 pad40[0x8C - 0x40];
    s32 phase;
    u8 pad90[0xA0 - 0x90];
    s32 (*updateFn)(void *);
} TextWaveSprite;

void func_800150B8(TextWaveSprite *sprite) {
    s32 angle;

    angle = ((gTextWaveTime + sprite->phase) * 0x320) & 0xFFFF;
    sprite->scaleY = (s32) (((s32) (fixedCos(angle) << 0x10) >> 0x1B) + 0x100);
    sprite->scaleZ = (s32) (((s32) (fixedSin(angle) << 0x10) >> 0x1B) + 0x100);
    sprite->scaleX = (s32) (((s32) (fixedSin(angle) << 0x10) >> 0x1B) + 0x100);
    if (tickActorTimerExpired(sprite) != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x39);
        spawnImageEffectFromSource(sprite);
        spawnImageEffectAt(sprite);
        sprite->updateFn(sprite);
    }
}
