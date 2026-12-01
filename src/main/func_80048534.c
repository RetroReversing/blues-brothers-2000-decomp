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

s32 debugPrintf();
extern char sMaxLightsExceededMsg[];
extern s32 gLightCount;
extern char gLightList[];

typedef struct { int field_0; signed char field_4; } __repair_record_temp_v1;
/* Appends a light record (8 bytes: parameter and type 1) to gLightList, warning if the 256-light limit is already reached. */ void func_80048534(s32 lightParam) {
    void *temp_v1;

    if (gLightCount >= 0x100) {
        debugPrintf(sMaxLightsExceededMsg);
    }
    temp_v1 = (gLightCount * 8) + gLightList;
    ((__repair_record_temp_v1*)temp_v1)->field_4 = 1;
    ((__repair_record_temp_v1*)temp_v1)->field_0 = lightParam;
    gLightCount += 1;
}

