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
u32 getObjPoolStart(s32);
u32 getObjPoolEnd(s32);
extern void *gCameraRig;
extern void *gPlayerActor;
extern s32 updateCameraView;
extern s32 func_80023078;
extern s32 animStepKeys;

/* Sets the camera rig's and player actor's update callback slot (+0x9C), then walks the
 * object pool (0x108-byte entries) and points the slot of every object flagged 0x1000
 * at animStepKeys. */
void func_8000F5E4(void) {
    u32 obj;

    M2C_FIELD(gPlayerActor, s32 **, 0x9C) = &func_80023078 + 2;
    M2C_FIELD(gCameraRig, s32 **, 0x9C) = &updateCameraView;
    for (obj = getObjPoolStart(0); obj < getObjPoolEnd(0); obj += 0x108) {
        if (M2C_FIELD(obj, s32 *, 0) & 0x1000) {
            M2C_FIELD(obj, s32 **, 0x9C) = &animStepKeys;
        }
    }
}
