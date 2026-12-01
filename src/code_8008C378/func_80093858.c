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

s32 huftBuild();
s32 huftFree();
extern char D_8000A1E8[];
extern char D_8000A210[];

/* Builds the 19-symbol code-length Huffman table for a dynamic inflate block; on an oversubscribed or incomplete code it frees the table and sets the stream's error message. */ s32 func_80093858(s32 codeLengths, s32 *tableBits, s32 *tableOut, void *strm) {
    s32 result;
    s32 ret;

    ret = huftBuild(codeLengths, 0x13, 0x13, 0, 0, tableOut, tableBits, strm);
    if (ret == -3) {
        M2C_FIELD(strm, s32 **, 0x18) = D_8000A1E8;
        goto block_5;
    }
    if ((ret == -5) || (result = ret, (*tableBits == 0))) {
        huftFree(*tableOut, strm);
        ret = -3;
        M2C_FIELD(strm, s32 **, 0x18) = D_8000A210;
block_5:
        result = ret;
    }
    return result;
}

