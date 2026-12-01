#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 cameraGetMode();
void *findActorByKey();
s32 actorDistToCamTarget();
s32 animStepKeys();
s32 debugPrintf();
extern char D_80008ECC[];
extern void *gGameState;
extern s32 updateCameraModeState;
extern s32 func_80023078;

typedef struct { unsigned char pad_0[120]; int field_78; unsigned char pad_7C[32]; void * field_9C; } __repair_record_temp_v0;
/* Per-frame cab cafe camera update: refreshes the cab's distance and heading to the player, steps its animation, and when the camera is in mode 5 with no key-0x800 actor it hands the exit actor (key 0x13C) to updateCameraModeState. */ void func_8006B0C8(void *cabActor) {
    void *exitActor;

    actorDistToCamTarget(cabActor, cabActor + 0x10);
    animStepKeys(cabActor);
    if ((cameraGetMode() == 5) && (findActorByKey(0x800, 0) == NULL)) {
        exitActor = findActorByKey(0x13C, 0);
        if (exitActor != NULL) {
            ((__repair_record_temp_v0*)exitActor)->field_9C = &updateCameraModeState;
            ((__repair_record_temp_v0*)exitActor)->field_78 = 9;
            if (gGameState != NULL) {
                M2C_FIELD(gGameState, void **, 0x9C) = (void *) ((s8 *)&func_80023078 + 8);
            }
            M2C_FIELD(cabActor, s32 (**)(void *), 0x9C) = animStepKeys;
            return;
        }
        debugPrintf(D_80008ECC);
    }
}

