#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Hdr {
    u16 h0;
    u16 h2;
    u16 h4;
    u8 b6;
    u8 b7;
} Hdr;

typedef struct Ent {
    s32 a;
    s32 b;
    s32 c;
} Ent;

typedef struct Dec {
    Hdr *f0;
    void *f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x18 - 0x10];
    s32 f18;
    s32 f1C;
    u8 pad20[0x30 - 0x20];
    u8 *f30;
    s32 f34;
    u8 *f38;
    s32 f3C;
    u8 pad40[0x44 - 0x40];
    Ent *f44;
    u8 pad48[0x58 - 0x48];
    s32 f58;
    s32 f5C;
} Dec;

void debugLog(char *, ...);
void memsetBytes(void *, s32, s32);
void rewindAnimDecoder(Dec *);
void animSampleKeys(Dec *, s32);
extern char D_800076C8[];
extern char D_800076FC[];
extern u8 D_800B5DE0[];

/* Attaches an SKA animation header to the decoder, unpacks one 6-bit key per bone from the bitstream, then samples frame 0. */
void func_8003EAB4(Dec *dec, Hdr *hdr) {
    s32 unk;
    s32 i;
    u32 key;
    s32 startBit;

    if (hdr->h0 != 0x100) {
        debugLog(D_800076C8, hdr->h0 >> 8, hdr->h0 & 0xFF, 1, 0);
    }
    if (hdr->h4 != dec->f18) {
        debugLog(D_800076FC, hdr->h4, dec->f18, unk);
    }
    dec->f0 = hdr;
    if (hdr->b7 & 1) {
        dec->f4 = (u8 *)hdr + 8;
        dec->f30 = (u8 *)hdr + 0x10;
    } else {
        dec->f4 = D_800B5DE0;
        dec->f30 = (u8 *)hdr + 8;
    }
    dec->f8 = (hdr->b6 & 0xF) + 1;
    dec->fC = (hdr->b6 >> 4) + 1;
    dec->f1C = 0;
    dec->f34 = 0;
    memsetBytes(dec->f44, 0, dec->f18 * sizeof(Ent));
    for (i = 0; i < dec->f18; i++) {
        if (dec->f34 < 3) {
            key = (dec->f30[0] >> dec->f34) & 0x3F;
        } else {
            key = ((dec->f30[0] >> dec->f34) | (dec->f30[1] << (8 - dec->f34))) & 0x3F;
        }
        startBit = dec->f34;
        dec->f34 = startBit + 6;
        if (dec->f34 >= 8) {
            dec->f34 = startBit - 2;
            dec->f30++;
        }
        dec->f44[i].a = key >> 5;
        dec->f44[i].b = (key >> 4) & 1;
        dec->f44[i].c = key & 0xF;
        if ((key & 0xF) == 0xF) {
            dec->f44[i].c = 0x11;
        }
    }
    dec->f58 = -1;
    dec->f5C = -1;
    dec->f38 = dec->f30;
    dec->f3C = dec->f34;
    rewindAnimDecoder(dec);
    animSampleKeys(dec, 0);
}

