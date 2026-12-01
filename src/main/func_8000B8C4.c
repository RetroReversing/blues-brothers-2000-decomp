#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 osDisableInt(void);
void osRestoreInt(s32);
void piReadBlock(s32, s32, s32);
s32 diskRunCommand(s32, s32, u32, s32);

/* Reads a block from the device into RAM in chunks of at most 0x8000 bytes, stopping early if the device returns nothing, and returns the total bytes read. */ s32 func_8000B8C4(s32 srcOffset, s32 ramAddr, u32 remaining) {
    s32 savedState;
    s32 got;
    s32 totalRead;
    u32 chunk;

    savedState = osDisableInt();
    totalRead = 0;
    while (remaining != 0) {
        chunk = remaining;
        if (remaining > 0x8000U) {
            chunk = 0x8000;
        }
        do { got = diskRunCommand(0x505, srcOffset, chunk, 0); } while (0);
        if (got == 0) {
            return totalRead;
        }
        piReadBlock(0xB1FF0000, ramAddr, got);
        ramAddr += got;
        remaining -= got;
        totalRead += got;
    }
    osRestoreInt(savedState);
    return totalRead;
}

