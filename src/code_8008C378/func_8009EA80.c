#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to contAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes the 5-bit CRC of a 16-bit controller-pak address (the 10 address bits, shifted through a CRC-5 register) used in pak read/write requests. */ u8 func_8009EA80(u16 address)
{
    u8 crc = 0;
    u8 polynomial;
    int bit;

    for (bit = 0; bit < 16; bit++) {
        polynomial = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((address & 0x400) ? 1 : 0);
        address <<= 1;
        crc ^= polynomial;
    }
    return crc & 0x1f;
}

