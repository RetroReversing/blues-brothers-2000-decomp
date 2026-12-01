#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 isAnimSlotLoaded();
s32 sendAudioCommand();
s32 queueSoundReset();
s32 actorSetAnimIfChanged();
s32 actorSetAnim();
s32 enemyTakeHit();
extern s32 advanceAnimFrame;
extern s32 updatePursuitFinish;

/* Reacts to a hit on an enemy: a survivable hit switches to the hurt animation, while a fatal hit plays the death animation and hands the enemy to updatePursuitFinish. */
void func_80061B44(void *enemy) {
    s32 hitResult;

    hitResult = enemyTakeHit(enemy, M2C_FIELD(enemy, s32 *, 0x78) == 4);
    switch (hitResult) {
    case 1:
        if (isAnimSlotLoaded(M2C_FIELD(enemy, s32 *, 0x74) + 4) == hitResult) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x2E);
            queueSoundReset();
            M2C_FIELD(enemy, s32 *, 0xF0) = 0xFF;
            M2C_FIELD(enemy, s32 *, 0x78) = 4;
            M2C_FIELD(enemy, s32 **, 0xD8) = &advanceAnimFrame;
            actorSetAnimIfChanged(enemy, M2C_FIELD(enemy, s32 *, 0x74) + M2C_FIELD(enemy, s32 *, 0x78), 0xE0);
            return;
        }
        return;
    case 2:
        M2C_FIELD(enemy, s32 *, 0xF0) = 0x80;
        M2C_FIELD(enemy, s32 *, 0x78) = 3;
        actorSetAnim(enemy, M2C_FIELD(enemy, s32 *, 0x74) + 3, 0x100);
        M2C_FIELD(enemy, s32 **, 0x9C) = &updatePursuitFinish;
        M2C_FIELD(enemy, s32 **, 0xD8) = NULL;
        M2C_FIELD(enemy, s32 *, 0) = 0x101;
        break;
    }
}

