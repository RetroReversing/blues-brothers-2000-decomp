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

void *findActorByKey(M2C_UNK, void *);               /* extern */
f32 absF32(f32);                    /* extern */
extern f32 D_8000859C;
extern f32 D_800085A0;

/* Opens any gate actor (key 0x129) in the same lane that is within 100 units horizontally and 50 units vertically of the actor. */ s32 func_8005B218(void *actor) {
    f32 dx;
    f32 maxDy;
    f32 maxDx;
    f32 dy;
    void *gate;

    gate = findActorByKey(0x129, NULL);
    if (gate != NULL) {
        maxDx = D_8000859C;
        maxDy = D_800085A0;
        do {
            if (M2C_FIELD(gate, f32 *, 0xC) == M2C_FIELD(actor, f32 *, 0xC)) {
                dx = absF32(M2C_FIELD(actor, f32 *, 4) - M2C_FIELD(gate, f32 *, 4));
                dy = absF32(M2C_FIELD(actor, f32 *, 8) - M2C_FIELD(gate, f32 *, 8));
                if (dx < maxDx) {
                    if (dy < maxDy) {
                        M2C_FIELD(gate, s32 *, 0xC0) = 0xFF;
                    }
                }
            }
            gate = findActorByKey(0x129, gate);
        } while (gate != NULL);
    }
    return 0;
}

