#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
u32 piReadWord(u32);
u8 piReadByte(u32);

void func_8000ACE4(u32 romAddr, u8 *dest, u32 len) {
    u32 word;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (len != 0 && (romAddr & 3)) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
    while (len >= 4) {
        word = piReadWord(romAddr);
        *dest++ = word >> 24;
        *dest++ = word >> 16;
        *dest++ = word >> 8;
        *dest++ = word;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
}
