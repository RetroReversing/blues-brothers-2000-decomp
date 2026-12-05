#include "common_local_source_158913789957.h"

/* Waits until the PI controller is idle (PI_STATUS busy bits clear), then stores a word to dst. */ void piWriteWord(u32 *dst, u32 value) {
    register u32 piStatus;

    piStatus = *(volatile u32 *)0xA4600010;
    while (piStatus & 3) {
        piStatus = *(volatile u32 *)0xA4600010;
    }
    *dst = value;
}
