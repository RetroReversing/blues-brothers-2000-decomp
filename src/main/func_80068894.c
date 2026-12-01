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

s32 tickActorTimerExpired(void *);                          /* extern */
f32 absF32(f32);                             /* extern */
s32 getDropPointZone(void *);                          /* extern */
s32 setDropPairState(s32);                     /* extern */
extern void *gPlayerActor;

/* Updates a drop-pair controller: keeps the camera near floor, times the drop and resolves the pair. */ void func_80068894(void *ctrl) {
    void *pairA;
    void *actorA;
    void *actorB;

    if (absF32(*(f32 *)((s8 *)gPlayerActor + 4)) < 730.0f) {
        if (550.0f < *(f32 *)((s8 *)gPlayerActor + 0xC)) {
            *(f32 *)((s8 *)gPlayerActor + 0xC) = 550.0f;
        }
    }
    if (tickActorTimerExpired(ctrl) != 0) {
        (*(s32 *)((s8 *)ctrl + 0x90)) = getDropPointZone(gPlayerActor);
        (*(s32 *)((s8 *)ctrl + 0x64)) = 0;
        pairA = (*(void **)((s8 *)ctrl + 0x84));
        if (pairA != NULL) {
            actorA = pairA;
            pairA = NULL;
            actorB = (*(void **)((s8 *)ctrl + 0x88));
            if (actorB != NULL) {
                (*(s32 *)((s8 *)actorA + 0x8C)) = 0;
                (*(s32 *)((s8 *)actorB + 0x8C)) = 0;
                if (((*(s32 *)((s8 *)actorA + 0x74)) == (*(s32 *)((s8 *)actorB + 0x74))) && ((*(s32 *)((s8 *)actorA + 0x70)) == (*(s32 *)((s8 *)actorB + 0x70)))) {
                    (*(s32 (**)(void *))((s8 *)actorA + 0xA0))(actorA);
                    (*(s32 (**)(void *))((s8 *)actorB + 0xA0))(actorB);
                    setDropPairState(1);
                }
                (*(s32 *)((s8 *)ctrl + 0x90)) = -1;
                (*(void **)((s8 *)ctrl + 0x88)) = NULL;
                (*(void **)((s8 *)ctrl + 0x84)) = NULL;
                (*(s32 *)((s8 *)ctrl + 0x64)) = 0x64;
            }
        } else if ((*(void **)((s8 *)ctrl + 0x88)) == NULL) {
            setDropPairState(0);
        }
    }
}

