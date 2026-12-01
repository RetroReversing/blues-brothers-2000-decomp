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

extern s32 gComboCamPhase;
extern s32 gComboCamOffset;
extern s32 gComboSlots[];
extern void *gCameraRig;

/* Combo camera pan: on every second tick, nudges the camera offset by 500 depending on which combo slot's accumulator is larger, clamps the offset, and writes it to the camera rig. */ void func_80083604(void) {
    s32 phase;
    s32 leftAcc;
    s32 rightAcc;

    phase = gComboCamPhase + 1;
    gComboCamPhase = phase;
    if (phase == 2) {
        leftAcc = gComboSlots[1];
        rightAcc = gComboSlots[11];
        if (rightAcc < leftAcc) {
            gComboCamOffset += 0x1F4;
            M2C_FIELD(gCameraRig, s32 *, 0x94) = 1;
        } else if (leftAcc < rightAcc) {
            gComboCamOffset -= 0x1F4;
            M2C_FIELD(gCameraRig, s32 *, 0x94) = phase;
        }
        gComboCamPhase = 0;
    }
    if (gComboCamOffset < -0xBB8) {
        gComboCamOffset = -0xBB8;
    }
    if (gComboCamOffset >= 0xBB9) {
        gComboCamOffset = 0xBB8;
    }
    M2C_FIELD(gCameraRig, s32 *, 0x74) = gComboCamOffset;
}

