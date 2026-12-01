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

M2C_UNK advanceAnimFrame();                            /* extern */

/* Counts down the frame timer at +0x5C; when it runs out, clears the linked object's +0xA8 field and calls the callback at +0xA0. */ void func_8005EB20(void *self) {
    M2C_FIELD(self, s32 *, 0x5C) = (s32) (M2C_FIELD(self, s32 *, 0x5C) - 0x18);
    advanceAnimFrame();
    if (M2C_FIELD(self, s32 *, 0x5C) < 0) {
        M2C_FIELD(M2C_FIELD(self, void **, 0xA4), s32 *, 0xA8) = 0;
        M2C_FIELD(self, M2C_UNK (**)(void *), 0xA0)(self);
    }
}

