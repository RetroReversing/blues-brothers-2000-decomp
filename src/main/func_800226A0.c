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

extern void *D_80177E18;

typedef struct { int field_0; int field_4; } __repair_record_temp_a2;
/* Appends two RDP state commands to the display list at D_80177E18, using arg0 shifted into the upper half of the second word. */ void func_800226A0(s32 arg0) {
    void *temp_a2;
    void *temp_v1;

    temp_v1 = D_80177E18;
    temp_a2 = temp_v1;
    temp_v1 = temp_v1 + 8;
    D_80177E18 = temp_v1;
    ((__repair_record_temp_a2*)temp_a2)->field_0 = 0xEE000000;
    D_80177E18 = temp_v1 + 8;
    ((__repair_record_temp_a2*)temp_a2)->field_4 = arg0 << 0x10;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE2001D00;
    M2C_FIELD(temp_v1, s32 *, 4) = 4;
}

