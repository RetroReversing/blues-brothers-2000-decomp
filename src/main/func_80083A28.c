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

s32 isAnimSlotLoaded();
s32 actorSetAnimIfChanged();
s32 actorSetAnim();
s32 enemyTakeHit();
extern s32 advanceAnimFrame;
extern s32 updatePursuitFinish;

/* Plays the enemy's hurt anim if it survived a hit, or its death anim (and stops AI) if the hit killed it. */ void func_80083A28(void *enemy) {
    s32 hitResult;

    hitResult = enemyTakeHit(enemy, M2C_FIELD(enemy, s32 *, 0x78) == 6);
    switch (hitResult) {                              /* irregular */
    case 1:
        if (isAnimSlotLoaded(M2C_FIELD(enemy, s32 *, 0x74) + 6) == hitResult) {
            M2C_FIELD(enemy, s32 *, 0xF0) = 0xFF;
            M2C_FIELD(enemy, s32 *, 0x78) = 6;
            M2C_FIELD(enemy, s32 **, 0xD8) = &advanceAnimFrame;
            actorSetAnimIfChanged(enemy, M2C_FIELD(enemy, s32 *, 0x74) + M2C_FIELD(enemy, s32 *, 0x78), 0xE0);
            return;
        }
        return;
    case 2:
        M2C_FIELD(enemy, s32 *, 0xF0) = 0x80;
        M2C_FIELD(enemy, s32 *, 0x78) = 5;
        actorSetAnim(enemy, M2C_FIELD(enemy, s32 *, 0x74) + 5, 0x100);
        M2C_FIELD(enemy, s32 **, 0x9C) = &updatePursuitFinish;
        M2C_FIELD(enemy, s32 **, 0xD8) = NULL;
        M2C_FIELD(enemy, s32 *, 0) = 0x101;
        break;
    }
}

