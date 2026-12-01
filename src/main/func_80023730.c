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

/* Walks the object pool and, for every object except exceptObj whose key lies in [minKey, maxKey], calls its handler at +0xA0 and clears its key. */ void func_80023730(s32 exceptObj, s32 minKey, s32 maxKey) {
    s32 key;
    u32 obj;

    obj = gActorPoolStart;
    if (obj < (u32) gActorPoolEnd) {
        do {
            if (obj != exceptObj) {
                key = M2C_FIELD(obj, s32 *, 0);
                if ((key >= minKey) && (maxKey >= key)) {
                    M2C_FIELD(obj, M2C_UNK (**)(u32), 0xA0)(obj);
                    M2C_FIELD(obj, s32 *, 0) = 0;
                }
            }
            obj += 0x108;
        } while (obj < (u32) gActorPoolEnd);
    }
}

