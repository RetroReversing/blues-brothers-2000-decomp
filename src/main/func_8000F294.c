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

s32 cameraGetMode();
extern s32 gCourtIndex;
/* Returns 1 when the camera mode and the chaser pitch flag, combined with the object's state word at 0x78, select a chaser camera mode; otherwise 0. */ s32 func_8000F294(void *obj) {
    s32 stateKey;
    s32 cameraMode;
    s32 expectedKey;

    stateKey = (gCourtIndex * 0x10) | M2C_FIELD(obj, s32 *, 0x78);
    cameraMode = cameraGetMode();
    switch (cameraMode) {
    case 0x12:
        expectedKey = 19;
        goto block_4;
    default:
        return 0;
    case 0x20:
        expectedKey = 33;
block_4:
        if (stateKey == expectedKey) {
        case 0x6:
        case 0x8:
        case 0x19:
        case 0x1C:
        case 0x27:
        case 0x38:
        case 0x3C:
            return 1;
        }
        return 0;
    }
}

