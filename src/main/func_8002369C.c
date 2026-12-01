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

extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;

/* Walks the 0x108-byte object pool and, for each object whose key lies between minKey and maxKey inclusive, runs its release callback and clears the key. */ void func_8002369C(s32 minKey, s32 maxKey) {
    s32 key;
    u32 obj;

    obj = gActorPoolStart;
    if (obj < (u32) gActorPoolEnd) {
        do {
            key = M2C_FIELD(obj, s32 *, 0);
            if ((key >= minKey) && (maxKey >= key)) {
                M2C_FIELD(obj, M2C_UNK (**)(u32), 0xA0)(obj);
                M2C_FIELD(obj, s32 *, 0) = 0;
            }
            obj += 0x108;
        } while (obj < (u32) gActorPoolEnd);
    }
}

