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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
M2C_UNK piCopyBuffer(M2C_UNK, s32, u32);           /* extern */
s32 diskRunCommand(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Sends size bytes from src through the PI buffer to device in chunks of at most 0x8000 bytes; returns the total bytes the device accepted. Saves a state word from osDisableInt and restores it at the end. */ /* Sends size bytes from src through the PI buffer to device in chunks of at most 0x8000 bytes, with interrupts saved and restored around the transfer; returns the total bytes transferred. */ s32 func_8000B988(s32 device, s32 src, u32 size) {
    s32 savedState;
    s32 transferred;
    s32 total;
    s32 cursor;
    u32 chunk;
    u32 remaining;

    cursor = src;
    remaining = size;
    
    savedState = osDisableInt(); total = 0;
    if (remaining != 0) {
        for (;;) {
            chunk = remaining;
            if (remaining > 0x8000U) {
                do { chunk = 0x8000; } while (0);
            }
            piCopyBuffer(0xB1FF0000, cursor, chunk);
            do { do { transferred = diskRunCommand(0x606, device, chunk, 0); } while (0); } while (0);
            if (transferred == 0) {
                break;
            }
            loop_goto_1:
            {
 cursor += transferred;
            }
            if (0)
            {
                goto loop_goto_1;
            }
            do { remaining -= transferred; } while (0);
            do { total += transferred; } while (0);
            if (remaining == 0) {
                goto block_6;
            }
        }
    } else {
block_6:
        osRestoreInt(savedState);
    }
    return total;
}

