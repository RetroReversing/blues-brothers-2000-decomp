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

M2C_UNK osSendMesg(s32, M2C_UNK, M2C_UNK);          /* extern */

/* Walks the subscriber list at sys+0x668 and posts msg to each subscriber's message queue without blocking. */ void func_80070FC8(void *sys, M2C_UNK msg) {
    void *node;

    node = M2C_FIELD(sys, void **, 0x668);
    if (node != NULL) {
        do {
            osSendMesg(M2C_FIELD(node, s32 *, 4), msg, 0);
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
}

