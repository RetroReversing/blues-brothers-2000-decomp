#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
u32 piReadWord(u32);
s32 piReadByte(u32);
void storeByte(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void func_8000ADFC(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        storeByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = piReadWord(romAddr);
        storeByte(ramAddr++, word >> 24);
        storeByte(ramAddr++, word >> 16);
        storeByte(ramAddr++, word >> 8);
        storeByte(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        storeByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
}

