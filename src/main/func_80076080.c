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

s32 cameraGetMode();                                /* extern */
M2C_UNK heapFreeBlock(s32);                         /* extern */
f32 actorDistToCamTarget(void *, M2C_UNK *);               /* extern */
f32 absF32(f32);                             /* extern */
M2C_UNK freeObjectBlock(s32);                         /* extern */
extern f32 D_80009240;
extern f64 D_80009248;
extern s32 D_800B83B4;
extern void *gPlayerActor;
extern f32 gPursuitRange;
extern M2C_UNK D_801700D4;
extern s32 gCullRange;

/* Culls an actor that is far from the camera target: resets its state to idle while it's in range, and frees its sound and effect handles once it's culled. */ s32 func_80076080(void *actor) {
    f32 cullRange;
    f32 camDist;
    s32 nearCam;
    s32 handle;
    s32 oldHandle;

    nearCam = 0;
    if (cameraGetMode() == 1) {
        gCullRange = 0x7D0;
        nearCam = 1;
    } else {
        gCullRange = 0x1F40;
    }
    cullRange = (f32) gCullRange;
    camDist = actorDistToCamTarget(actor, &D_801700D4);
    gPursuitRange = camDist;
    if (camDist < cullRange) {
        if (M2C_FIELD(actor, s32 *, 0x68) < 0) {
            M2C_FIELD(actor, s32 *, 0x68) = 4;
        }
        return 0;
    }
    if (nearCam != 0) {
        camDist = absF32(M2C_FIELD(actor, f32 *, 8) - M2C_FIELD(gPlayerActor, f32 *, 8));
        cullRange = cullRange / 3.0f;
        M2C_FIELD(actor, s32 *, 0x68) = 4;
    } else {
        cullRange = (f32) ((f64) cullRange * 2.5);
    }
    if (cullRange < camDist) {
        if (M2C_FIELD(actor, s32 *, 0x68) == -1) {
            handle = M2C_FIELD(actor, s32 *, 0xE0);
            if (handle != 0) {
                freeObjectBlock(handle);
                heapFreeBlock(M2C_FIELD(actor, s32 *, 0xE0));
                M2C_FIELD(actor, s32 *, 0xE0) = 0;
            }
            goto block_16;
        }
    } else if (M2C_FIELD(actor, s32 *, 0x68) == -1) {
block_16:
        oldHandle = M2C_FIELD(actor, s32 *, 0xC4);
        if (oldHandle != 0) {
            heapFreeBlock(oldHandle);
            M2C_FIELD(actor, s32 *, 0xC4) = 0;
        }
        D_800B83B4 += 1;
    }
    M2C_FIELD(actor, s32 *, 0x68) = -1;
    return 1;
}

