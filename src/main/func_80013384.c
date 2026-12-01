#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to updateActorPlatformOffset (matched), with its names changed by decompdecomp */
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

extern char gPlatformMaxOffsets[];

/* If the actor has a linked child at 0xA8, sets the child's Y position to the actor's Y plus the platform offset for its type at 0xB8. */ void func_80013384(void *arg0) {
    char *__base_D_800F4A00;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0xA8);
    if (temp_a2 != NULL) {
        __base_D_800F4A00 = gPlatformMaxOffsets;
        M2C_FIELD(temp_a2, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (f32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xB8) * 0xC) + __base_D_800F4A00), s32 *, 4));
    }
}

