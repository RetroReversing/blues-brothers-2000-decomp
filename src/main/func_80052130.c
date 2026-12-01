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

void *findActorByKey();
s32 actorSetAnim();
extern s32 updateActorAnimState;

/* Finds the actor with the given key and sets its state; states 2 and 3 start an animation and switch to updateActorAnimState, state 4 calls the actor's state callback. */ void func_80052130(s32 key, s32 state) {
    s32 animId;
    void *actor;

    actor = findActorByKey(key, 0);
    if (actor != NULL) {
        M2C_FIELD(actor, s32 *, 0xC0) = state;
        switch (state) {                             /* irregular */
        case 2:
            animId = 0x1BE;

            actorSetAnim(actor, animId, 0x100);
            M2C_FIELD(actor, s32 **, 0x9C) = &updateActorAnimState;
            return;
        case 3:
            animId = 0x1BF;
            {
actorSetAnim(actor, animId, 0x100);
M2C_FIELD(actor, s32 **, 0x9C) = &updateActorAnimState;
return;
}
        case 4:
            M2C_FIELD(actor, s32 (**)(void *), 0xA0)(actor);
            break;
        }
    }
}

