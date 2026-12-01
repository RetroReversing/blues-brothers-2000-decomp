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

M2C_UNK piWriteWord(s32, s32, u8);                /* extern */
M2C_UNK piWriteByte(s32, u8);                     /* extern */

/* Copies size bytes from src to PI address piAddr. The head and tail that are not
   4-byte aligned are written a byte at a time; the middle is written in whole words. */
void func_8000AF88(s32 piAddr, u8 *src, u32 size) {
    s32 temp_a0;
    s32 var_a0;
    s32 var_a0_2;
    s32 addr;
    s32 misalign;
    u32 left;
    u8 *srcCursor;
    u8 temp_a1;
    u8 temp_a1_2;
    u8 temp_a1_3;
    s32 temp_a2;
    u8 temp_v0;
    u8 temp_v1;
    void *srcWordEnd;

    addr = piAddr;
    srcCursor = src;
    left = size;
    if (left != 0) {
        misalign = addr & 3;
loop_2:
        temp_a0 = addr;
        if (misalign != 0) {
            /*__repair_loop_weight*/do { addr += 1; } while (0);
            temp_a1 = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { left -= 1; } while (0); } while (0); } while (0);
            piWriteByte(temp_a0, temp_a1);
            misalign = addr & 3;
            if (left != 0) {
                goto loop_2;
            }
        }
    }
    var_a0 = addr; if (left >= 4U) {
        srcWordEnd = srcCursor + 3;
        __repair_rows: {
            do { addr += 4; } while (0);
            temp_v0 = M2C_FIELD(srcWordEnd, u8 *, -2);
            temp_v1 = M2C_FIELD(srcWordEnd, u8 *, -1);
            temp_a2 = M2C_FIELD(srcWordEnd, u8 *, 0);
            do { srcWordEnd += 4; } while (0);
            temp_a1_2 = *srcCursor;
            do { srcCursor += 4; } while (0);
            do { do { do { left -= 4; } while (0); } while (0); } while (0);
            piWriteWord(var_a0, (temp_a1_2 << 0x18) | (temp_v0 << 0x10) | (temp_v1 << 8) | temp_a2, temp_a2);
            var_a0 = addr;
        }
if (left >= 4U) goto __repair_rows;
    }
    if (left != 0) {
        var_a0_2 = addr;
        do {
            do { addr += 1; } while (0);
            temp_a1_3 = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { left -= 1; } while (0); } while (0); } while (0);
            piWriteByte(var_a0_2, temp_a1_3);
            var_a0_2 = addr;
        } while (left != 0);
    }
}
