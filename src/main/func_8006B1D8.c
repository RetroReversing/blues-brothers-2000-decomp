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

s32 cameraGetMode();
s32 findActorByKey();
s32 animStepKeys();
extern char gCamModeVisited[];
extern void *levelEndObj;
extern s32 func_80023078;

/* Steps the cab court scene; once actor key 0x801 is gone, counts the level end and switches the scene to its next state. */ void func_8006B1D8(void *scene) {
    animStepKeys();
    if (findActorByKey(0x801, 0) == 0) {
        M2C_FIELD(levelEndObj, s32 *, 0x90) += 1;
        M2C_FIELD(scene, void **, 0x9C) = (void *) ((s8 *)&func_80023078 + 8);
        *(cameraGetMode() + gCamModeVisited) = 1;
    }
}


