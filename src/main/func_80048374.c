#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft */
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
s32 debugPrintf();
extern char sMaxLightsExceededMsg[];
extern s32 gLightCount;
extern char gLightList[];
/* Appends a light to gLightList, warning when the 256-entry list is full. */ void func_80048374(s32 lightId) {
    void *entry;
    s32 newCount;

    if (gLightCount >= 0x100) {
        debugPrintf(sMaxLightsExceededMsg);
    }
    { u8 *bp = gLightList; entry = bp + gLightCount * 8; }
    M2C_FIELD(entry, s8 *, 4) = 0;
    newCount = gLightCount + 1;
    M2C_FIELD(entry, s32 *, 0) = lightId;
    gLightCount = newCount;
}

