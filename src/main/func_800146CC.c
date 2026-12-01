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

u32 getObjPoolStart(M2C_UNK);                         /* extern */
u32 getObjPoolEnd(M2C_UNK);                         /* extern */
/* Walks the actor pool and calls each actor's callback at +0xA0 when its 0x1000 flag is set. */ void func_800146CC(void) {
    u32 poolEnd;
    u32 poolStart;
    u32 actor;

    poolStart = getObjPoolStart(0);
    poolEnd = getObjPoolEnd(0);
    actor = poolStart;
    if (poolEnd >= actor) {
        do {
            if (M2C_FIELD(actor, s32 *, 0) & 0x1000) {
                M2C_FIELD(actor, M2C_UNK (**)(u32), 0xA0)(actor);
            }
            actor += 0x108;
        } while (poolEnd >= actor);
    }
}

