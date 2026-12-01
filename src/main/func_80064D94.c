#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findActorByKey(M2C_UNK, void *);               /* extern */
s32 loadSoundEffect();                  /* extern */
f32 absF32(f32);                             /* extern */
extern s32 elevatorSfxId;
extern s32 elevatorInitFlag;
extern M2C_UNK elevatorSfxIds;
extern M2C_UNK elevatorActorUpdate;

/* Elevator state setup: on first run loads sound effects, then finds the nearby 0x11E actor to read its floor height and sets the elevator's flags, or hands the elevator over to elevatorActorUpdate once set up. */ void func_80064D94(void *elevator) {
f32 __repair_cmp_l; f32 __repair_cmp_r;

    s32 *initFlagPtr;
    f32 searchRange;
    f32 actorHeight;
    s32 state;
    void *actor;

    state = M2C_FIELD(elevator, s32 *, 0x7C);
    if (state == 0) {
        M2C_FIELD(elevator, s32 *, 0x7C) = 4;
        M2C_FIELD(elevator, s32 *, 0x90) = 0;
        M2C_FIELD(elevator, s32 *, 0x8C) = 0;
        initFlagPtr = &elevatorInitFlag;
        if ((*(&elevatorInitFlag)) == 0) {
            (*initFlagPtr) = 1;
            elevatorSfxId = loadSoundEffect(0x19E);
            M2C_FIELD(&elevatorSfxIds, s32 *, 0) = loadSoundEffect(0x19D);
            M2C_FIELD(&elevatorSfxIds, s32 *, 4) = loadSoundEffect(0x19A);
            M2C_FIELD(&elevatorSfxIds, s32 *, 8) = loadSoundEffect(0x19B);
            M2C_FIELD(&elevatorSfxIds, s32 *, 0xC) = loadSoundEffect(0x19C);
        }
    } else if ((state & 3) != 3) {
        actor = findActorByKey(0x11E, NULL);
        if (actor != NULL) {
            searchRange = 300.0f;
loop_6:
            if (absF32(M2C_FIELD(actor, f32 *, 4) - M2C_FIELD(elevator, f32 *, 4)) < searchRange) {
                do { do { actorHeight = M2C_FIELD(actor, f32 *, 8); } while (0); } while (0);
                if (actorHeight < M2C_FIELD(elevator, f32 *, 8)) {
                    M2C_FIELD(elevator, s32 *, 0x8C) = (s32) actorHeight;
                    M2C_FIELD(elevator, s32 *, 0x7C) = (s32) (M2C_FIELD(elevator, s32 *, 0x7C) | 1);
                }
                __repair_cmp_r = M2C_FIELD(actor, f32 *, 8);
__repair_cmp_l = M2C_FIELD(elevator, f32 *, 8);
if (__repair_cmp_l < __repair_cmp_r) {
                    M2C_FIELD(elevator, s32 *, 0x90) = (s32) M2C_FIELD(actor, f32 *, 8);
                    M2C_FIELD(elevator, s32 *, 0x7C) = (s32) (M2C_FIELD(elevator, s32 *, 0x7C) | 2);
                }
            }
            actor = findActorByKey(0x11E, actor);
            if (actor != NULL) {
                goto loop_6;
            }
        }
    } else {
        M2C_FIELD(elevator, M2C_UNK **, 0x9C) = &elevatorActorUpdate;
    }
}


