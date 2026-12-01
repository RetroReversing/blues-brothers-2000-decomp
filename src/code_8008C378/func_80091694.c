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

s32 zlibAdler32(M2C_UNK, s32, u32);               /* extern */
M2C_UNK appendStreamData(s32, s32, u32);               /* extern */

/* Checks a stream chunk's Adler-32 against the stream's expected value, appends the chunk data when it matches, and marks the stream as committed; returns -3 on checksum mismatch. */ s32 func_80091694(void *stream, s32 data, u32 size) {
    s32 windowBits;
    
    u32 originalSize;
    
    void *chunkRef;
    void *chunk;
    originalSize = size;
    if ((stream == NULL) || (chunk = M2C_FIELD(stream, void **, 0x1C), (chunk == NULL)) || (M2C_FIELD(chunk, s32 *, 0) != 6)) {
        return -2;
    }
    if (zlibAdler32(1, data, size) == M2C_FIELD(stream, s32 *, 0x30)) {
        do { chunkRef = M2C_FIELD(stream, void **, 0x1C); } while (0);
        M2C_FIELD(stream, s32 *, 0x30) = 1;
        do { do { do { windowBits = M2C_FIELD(chunkRef, s32 *, 0x10); } while (0); } while (0); } while (0);
        if ((size >> windowBits) != 0) {
            size = (1 << windowBits) - 1;
            do { data += originalSize - size; } while (0);
        }
        appendStreamData(M2C_FIELD(chunkRef, s32 *, 0x14), data, size);
        M2C_FIELD(M2C_FIELD(stream, void **, 0x1C), s32 *, 0) = 7;
        return 0;
    }
    return -3;
}

