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

void *spawnSmokePuff(void *);                        /* extern */
s32 tickActorTimerExpired();                                /* extern */
extern f32 D_80000878;
extern s32 updatePuffAnim;
extern s32 func_80023078;

typedef struct { unsigned char pad[100]; int value; } __repair_field_64;
/* Smoke emitter update: sets its state each frame, and when its timer ticks it spawns a smoke puff that rises from its height. */ void func_8001623C(void *emitter) {
    f32 puffStartY;
    s32 spawnCount;
    void *puff;

    loop_goto_1:
    {
 (*(void **)((s8 *)emitter + 0x98)) = (void *) ((&func_80023078) + 0x2);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    (*(s32 *)((s8 *)emitter + 0)) = 0x101;
    if (tickActorTimerExpired() != 0) {
        spawnCount = 0;
        puffStartY = 400.0f;
        (((__repair_field_64 *)emitter)->value) = (s32) (*(s32 *)((s8 *)emitter + 0x70));
        do {
            { puff = spawnSmokePuff(emitter); }
            { spawnCount += 1; }
            (*(f32 *)((s8 *)puff + 0x50)) = puffStartY;
            { { { (((__repair_field_64 *)puff)->value) = 0x32; } } }
            { { { (*(s32 **)((s8 *)puff + 0x9C)) = &updatePuffAnim; } } }
            { { { (*(s32 *)((s8 *)puff + 0x70)) = 0xC8; } } }
        } while (spawnCount <= 0);
    }
}

