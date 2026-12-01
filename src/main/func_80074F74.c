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

extern void *gCameraRig;
extern s32 func_80023078;
extern s32 updatePlayerCameraOrbit;

/* Points the camera rig at the player orbit, then counts frames; after 11 frames this actor's own hook is cleared to the no-op stub. */ /* Counts frames on the actor; after 11 frames the camera rig's hook is switched to the no-op stub. */ void func_80074F74(void *actor) {
    s32 frameCount;
    s32 prevFrameCount;

    M2C_FIELD(gCameraRig, s32 *, 0x9C) = (s32) &updatePlayerCameraOrbit;
    frameCount = M2C_FIELD(actor, s32 *, 0x8C);
    prevFrameCount = frameCount;
    frameCount = frameCount + 1;
    M2C_FIELD(actor, s32 *, 0x8C) = frameCount;
    if (prevFrameCount >= 0xB) {
        M2C_FIELD(actor, s32 *, 0x9C) = (s32) (&func_80023078 + 2);
    }
}

