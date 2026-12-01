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

M2C_UNK debugPrintf(M2C_UNK *, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK kVertexOverrunMsg;
extern M2C_UNK kMemorySourceFile;
extern s32 spriteVertCount;

/* Adds count to the running sprite vertex total, reports an overrun if it passes the 4000-vertex buffer, and returns the new total. */ s32 func_8001EB18(s32 count) {
    s32 newCount;

    newCount = spriteVertCount + count;
    spriteVertCount = newCount;
    if (newCount >= 0xFA1) {
        debugPrintf(&kVertexOverrunMsg, newCount, 0xFA0, &kMemorySourceFile, 0x51);
    }
    return spriteVertCount;
}

