#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK spawnEffectObj(M2C_UNK, s32, s32, s32);      /* extern */
extern M2C_UNK func_80023078;

/* Spawns effect 0x134 at the actor's position, then turns the actor into type 0x102 and points its callback at the handler past func_80023078's entry. */
void func_8001A6EC(void *actor) {
    spawnEffectObj(0x134, (s32) M2C_FIELD(actor, f32 *, 4), (s32) M2C_FIELD(actor, f32 *, 8), (s32) M2C_FIELD(actor, f32 *, 0xC));
    M2C_FIELD(actor, s32 *, 0) = 0x102;
    M2C_FIELD(actor, void **, 0x9C) = (void *) (&func_80023078 + 2);
}
