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

M2C_UNK spawnSpriteEffectTimed(void *);                      /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueSoundReset();                            /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *gPlayerActor;
extern M2C_UNK updatePlayerControl;
extern M2C_UNK waitCaughtAnimDone;

/* Starts the player's caught sequence: hands control to updatePlayerControl, plays the caught animation with waitCaughtAnimDone as its end callback, sets state 0x101, and spawns 30 timed sprite effects. */ void func_8003CB10(void) {
    s32 i;
    void *player;
    player = gPlayerActor;
    M2C_FIELD(player, M2C_UNK **, 0xD8) = &updatePlayerControl;
    actorSetAnim(player, 0x18, 0x100);
    M2C_FIELD(player, M2C_UNK **, 0x9C) = &waitCaughtAnimDone;
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0xB);
    queueSoundReset();
    M2C_FIELD(player, s32 *, 0) = 0x101;
    i = 0;
    do {
        spawnSpriteEffectTimed(player);
        i += 1;
    } while (i < 0x1E);
}

