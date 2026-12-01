#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

extern char cameraDistTable[];

/* Copies the two-word entry from cameraDistTable selected by rig's index at +0x6C into rig's +0x7C and +0x80 fields. */ void func_80034F1C(void *rig) {
    char *table;
    table = cameraDistTable;
    M2C_FIELD(rig, s32 *, 0x7C) = (s32) *(s32 *)((M2C_FIELD(rig, s32 *, 0x6C) * 8) + table);
    M2C_FIELD(rig, s32 *, 0x80) = (s32) M2C_FIELD(((M2C_FIELD(rig, s32 *, 0x6C) * 8) + table), s32 *, 4);
}

