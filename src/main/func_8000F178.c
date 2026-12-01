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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 initLevel();
s32 setScreenFade();
s32 setLevelEndPending();
s32 sampleFrameTime();
extern s32 gStageClock;
extern void *levelEndObj;

/* Ends the level when the stage object's target is -1, otherwise swaps in the new stage and reinitialises the level. */ void func_8000F178(void *stageObj) {
    s32 *cycle;
    s32 prevStage;

    if ((*(s32 *)((s8 *)stageObj + 0x78)) == -1) {
        (*(s32 *)((s8 *)levelEndObj + 0x90)) = 1;
        setLevelEndPending();
        setScreenFade(0, 0);
        do { (*(s32 (**)(void *))((s8 *)stageObj + 0xA0))(stageObj); } while (0);
        return;
    }
    cycle = (s32 *)((char *)&gStageClock);
    prevStage = *(s32 *)((char *)cycle + 0x1C);
    *(s32 *)((char *)cycle + 0x24) = prevStage;
    prevStage = *(s32 *)((char *)stageObj + 0x78);
    *(s32 *)((char *)cycle + 0x1C) = prevStage;
    initLevel();
    sampleFrameTime();
}

