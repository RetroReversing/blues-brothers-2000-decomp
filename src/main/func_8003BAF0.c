#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
M2C_UNK randomRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK playerTakeHit(void *);                      /* extern */
s32 animStepKeys();                                /* extern */
extern s32 gCrashTriggered;
extern void *gPlayerActor;
extern M2C_UNK updatePlayerControl;

/* Runs the crash cutscene each frame. When its animation finishes, calls the crash actor's end callback, moves the player to the crash actor's position under normal control, and clears the crash flag. */
void func_8003BAF0(void *crash) {
    s32 animDone;

    animDone = animStepKeys();
    randomRange(5, 0x32);
    if (animDone != 0) {
        M2C_FIELD(crash, M2C_UNK (**)(void *), 0xA0)(crash);
        M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &updatePlayerControl;
        M2C_FIELD(gPlayerActor, s32 *, 0x68) = 3;
        { M2C_FIELD(gPlayerActor, f32 *, 4) = (f32) M2C_FIELD(crash, f32 *, 4); }
        M2C_FIELD(gPlayerActor, f32 *, 0xC) = (f32) M2C_FIELD(crash, f32 *, 0xC);
        M2C_FIELD(gPlayerActor, s32 *, 0xF0) = 0xFF;
        M2C_FIELD(gPlayerActor, s32 *, 0) = 3;
        playerTakeHit(gPlayerActor);
        gCrashTriggered = 0;
        M2C_FIELD(gPlayerActor, s32 *, 0) = 0x101;
    }
}
