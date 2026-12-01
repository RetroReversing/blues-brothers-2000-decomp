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

s32 collectCollisionCells(f32 *, f32 *, s32);
s32 probeGroundBelowActor(f32 *, s32);
extern f32 gGroundHeight;

/* Snaps the actor's Y to gGroundHeight when its position overlaps collision cells. */ void func_80013F24(void *actor) {
    f32 pos[3];

    pos[0] = *(f32 *)((s8 *)actor + 4);
    pos[1] = *(f32 *)((s8 *)actor + 8);
    pos[2] = *(f32 *)((s8 *)actor + 0xC);
    collectCollisionCells(pos, pos, 0);
    if (probeGroundBelowActor(pos, 1) != 0) {
        *(f32 *)((s8 *)actor + 8) = gGroundHeight;
    }
}

