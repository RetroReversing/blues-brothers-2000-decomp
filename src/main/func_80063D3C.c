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

M2C_UNK freeObjPoolEntry(void *);                      /* extern */
M2C_UNK freeSoundBlockEntry(s32);                         /* extern */

/* Frees an object's sound block (index at +0x60), then releases the object's pool entry. */ void func_80063D3C(void *obj) {
    freeSoundBlockEntry(M2C_FIELD(obj, s32 *, 0x60));
    freeObjPoolEntry(obj);
}

