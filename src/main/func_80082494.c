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

void *findActorByKey(M2C_UNK, void *);               /* extern */
extern void *gPlayerActor;

/* Walks every actor with key 0x13C and copies the position of the one with the highest priority at 0x78 onto the player actor. */ void func_80082494(void) {
    s32 priority;
    s32 bestPriority;
    void *candidate;

    candidate = NULL;
    bestPriority = -1;
    for (;;) {
        candidate = findActorByKey(0x13C, candidate);
        if (candidate == NULL) {
            break;
        }
        priority = M2C_FIELD(candidate, s32 *, 0x78);
        if (priority >= bestPriority) {
            M2C_FIELD(gPlayerActor, f32 *, 4) = (f32) M2C_FIELD(candidate, f32 *, 4);
            M2C_FIELD(gPlayerActor, f32 *, 8) = (f32) M2C_FIELD(candidate, f32 *, 8);
            bestPriority = priority;
            M2C_FIELD(gPlayerActor, f32 *, 0xC) = (f32) M2C_FIELD(candidate, f32 *, 0xC);
        }
    }
}

