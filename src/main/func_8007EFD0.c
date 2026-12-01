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

/* Per-frame update for a linked sub-actor: while its owner (field 0xA4) is set, copies the owner's position, the offsets at 0x10-0x18, and field 0x68 onto it. */ void func_8007EFD0(void *subActor) {
    void *ownerActor;

    ownerActor = M2C_FIELD(subActor, void **, 0xA4);
    if (ownerActor != NULL) {
        M2C_FIELD(subActor, f32 *, 4) = (f32) M2C_FIELD(ownerActor, f32 *, 4);
        M2C_FIELD(subActor, f32 *, 8) = (f32) M2C_FIELD(ownerActor, f32 *, 8);
        M2C_FIELD(subActor, f32 *, 0xC) = (f32) M2C_FIELD(ownerActor, f32 *, 0xC);
        M2C_FIELD(subActor, s32 *, 0x10) = (s32) M2C_FIELD(ownerActor, s32 *, 0x10);
        M2C_FIELD(subActor, s32 *, 0x14) = (s32) M2C_FIELD(ownerActor, s32 *, 0x14);
        M2C_FIELD(subActor, s32 *, 0x18) = (s32) M2C_FIELD(ownerActor, s32 *, 0x18);
        M2C_FIELD(subActor, s32 *, 0x68) = (s32) M2C_FIELD(ownerActor, s32 *, 0x68);
    }
}

