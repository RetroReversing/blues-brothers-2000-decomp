#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 spawnDeathBurst(void *);                      /* extern */
s32 gameFlagOp(s32, s32);            /* extern */
void *spawnEffectObj(s32, s32, s32, s32); /* extern */
extern f32 D_80000CB4;
extern s32 gCamSpeedScale;
extern s32 updateSweepEmitter;
extern s32 func_80023078;

/* Moves the object toward its target each tick; once within 30 units, sets the game flag for its variant, plays a death burst and spawns a sweep effect that follows it. */ void func_8001CB68(void *obj) {
    s32 *__base_func_80023078;
    f32 dist;
    void *effect;

    dist = M2C_FIELD(obj, f32 *, 0xC) - (f32) (gCamSpeedScale * 2);
    M2C_FIELD(obj, f32 *, 0xC) = dist;
    if (dist <= (M2C_FIELD(obj, f32 *, 0x48) - D_80000CB4)) {
        if (M2C_FIELD(obj, s32 *, 0x70) == 1) {
            gameFlagOp(0x200, 0x15);
        } else {
            gameFlagOp(0x200, 0x16);
        }
        __base_func_80023078 = &func_80023078;
        M2C_FIELD(obj, void **, 0x9C) = (void *) (__base_func_80023078 + 0x2);
        M2C_FIELD(obj, s32 *, 0) = 0x101;
        spawnDeathBurst(obj);
        effect = spawnEffectObj(1, 0, 0, 0);
        M2C_FIELD(effect, s32 **, 0x9C) = &updateSweepEmitter;
        M2C_FIELD(effect, s32 *, 0x70) = (s32) M2C_FIELD(obj, s32 *, 0x70);
    }
}

