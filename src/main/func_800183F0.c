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

s32 startCellPipeScene(void *);                          /* extern */
s32 startPlayerWalk(void *);                          /* extern */
s32 startCameraOrbitUnlessWalking(void *);                          /* extern */
s32 startCameraSwapToTarget(void *);                          /* extern */
s32 tryStartCameraOrbit(void *);                          /* extern */
s32 checkCellPipeCameraIntro();                            /* extern */

/* Runs the cell-pipe scene's current stage (at +0xC0) each frame after the camera intro check; stage 0 starts the scene, and a stage that returns nonzero moves to the next. Unknown stages are reset to stage 3. */ void func_800183F0(void *scene) {

    s32 advance;
    u32 stage;

    advance = 0;
    checkCellPipeCameraIntro();
    stage = (*(u32 *)((s8 *)scene + 0xC0));
    switch (stage) {
    case 0:
        advance = startCellPipeScene(scene);
        (*(s32 *)((s8 *)scene + 0x80)) = 0;
        break;
    case 1:
        advance = startPlayerWalk(scene);
        break;
    case 2:
        advance = startCameraOrbitUnlessWalking(scene);
        break;
    case 3:
        advance = startCameraSwapToTarget(scene);
        break;
    case 4:
        advance = tryStartCameraOrbit(scene);
        break;

    default:
        (*(u32 *)((s8 *)scene + 0xC0)) = 3U;
        break;
    }
    if (advance != 0) {
        (*(u32 *)((s8 *)scene + 0xC0)) = (u32) ((*(u32 *)((s8 *)scene + 0xC0)) + 1);
    }
}



