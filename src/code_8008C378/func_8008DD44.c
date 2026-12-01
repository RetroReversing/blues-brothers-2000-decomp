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

s32 audioHeapAlloc(s32);                             /* extern */
extern s32 gEventQueueRead;
extern s32 gEventQueueWrite;
extern s32 gEventQueueSize;
extern s32 gEventQueueBuf;

/* Clamps the requested capacity to 64..1024 entries, allocates the 8-byte-per-entry buffer from the audio heap and resets the read and write indices. */ void func_8008DD44(s32 requestedSize) {
    s32 size;

    size = requestedSize;
    if (size < 0x40) {
        size = 0x40;
    } else if (size >= 0x401) {
        size = 0x400;
    }
    gEventQueueBuf = audioHeapAlloc(size * 8);
    gEventQueueSize = size;
    gEventQueueWrite = 0;
    gEventQueueRead = 0;
}

