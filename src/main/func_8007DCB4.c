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

M2C_UNK checkChainFlags(void *);                      /* extern */
void *spawnTombDialogActor(M2C_UNK);                       /* extern */
extern f32 kTombDialogPosX;
extern f32 kTombDialogPosY;
extern f32 kTombDialogPosZ;

/* Once per actor, spawns the tomb dialog actor at the fixed position, then runs the flag chain check every frame. */ void func_8007DCB4(void *actor) {
    void *dialogActor;

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        dialogActor = spawnTombDialogActor(0);
        M2C_FIELD(dialogActor, f32 *, 4) = (f32) kTombDialogPosX;
        M2C_FIELD(dialogActor, f32 *, 8) = (f32) kTombDialogPosY;
        M2C_FIELD(dialogActor, f32 *, 0xC) = (f32) kTombDialogPosZ;
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
    }
    checkChainFlags(actor);
}

