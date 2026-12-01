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

s16 fixedCos(s32);                                      /* extern */
extern s32 gTextWaveTime;

/* Sets the text actor's Y position to its base height (field 0x40) plus a slow cosine wave bob. */ void func_8001A74C(void *text) {
    M2C_FIELD(text, f32 *, 4) = (f32) ((f32) ((s32) (fixedCos((gTextWaveTime * 0x32) & 0xFFFE) * 0x7D) >> 0xD) + M2C_FIELD(text, f32 *, 0x40));
}

