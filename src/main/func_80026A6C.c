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

s32 memsetBytes();
extern char gSaveCharTable[];
extern u8 gSaveNameBuf;

/* Decodes up to maxLen bytes of an encoded save name into gSaveNameBuf via gSaveCharTable, stopping at the first zero code, and returns the buffer. */ u8 *func_80026A6C(u8 *encoded, s32 maxLen) {
    char *__base_D_800AE1B0;
    s32 code;
    s32 index;
    char *out;
    s32 rawByte;
    u8 ch;

    memsetBytes(&gSaveNameBuf, 0, 0x100);
    out = &gSaveNameBuf;
    index = 0;
    for (;;) {
        if (index < maxLen) {
            rawByte = *(u8 *)encoded;
            code = rawByte & 0xFF;
            encoded += 1;
            if (code != 0) {
                do { ch = 0; } while (0);
                if ((u32) (rawByte - 0xF) < 0x33U) {
                    __base_D_800AE1B0 = gSaveCharTable;
                    ch = M2C_FIELD((code + __base_D_800AE1B0), u8 *, -0xF);
                }
                *(u8 *)out = ch;
                out += 1;
                index += 1;
                *(u8 *)out = 0;
                continue;
            }
        }
        break;
    }
    return &gSaveNameBuf;
}


