#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 D_8017B214;
extern s32 gActiveSeqSlot;
extern s32 gSoundBankHandle;

/* Resets a sound sequence channel block to its default state: zeroes it, sets default volume, pan, rate and envelope values, and keeps the byte at offset 0xC9. */ void func_8008F2A8(u8 *chan) {
    u8 keptByte;
    u8 *cursor;
    u32 idx;
    s16 rateStep;
    s32 bank;

    keptByte = chan[0xC9];
    *(s32 *) (chan + 0x4) = 0;
    cursor = chan;
    for (idx = 0; idx < 0x13C; idx++) {
        *cursor++ = 0;
    }
    chan[0xCC] = 0xFF;
    chan[0xBE] = 0xFF;
    rateStep = 0x6000 / D_8017B214;
    chan[0xD3] = 0x7F;
    chan[0xBC] = 0x7F;
    chan[0xBD] = 0x40;
    chan[0xBF] = 1;
    chan[0xC1] = 0x7F;
    chan[0xC7] = 0xFF;
    chan[0xC2] = 0x7F;
    chan[0xC6] = 1;
    chan[0xC8] = 0xF;
    bank = gActiveSeqSlot;
    *(u16 *) (chan + 0xA0) = 0xFFFF;
    *(s16 *) (chan + 0x9A) = 1;
    *(s16 *) (chan + 0xA2) = 1;
    *(f32 *) (chan + 0x28) = 99.9f;
    *(s16 *) (chan + 0xA4) = 1;
    *(s32 *) (chan + 0x10) = -1;
    *(s16 *) (chan + 0x9E) = 0x80;
    *(s16 *) (chan + 0xB0) = 0x80;
    *(f32 *) (chan + 0x6C) = 0.03125f;
    *(f32 *) (chan + 0x58) = 1.0f;
    *(s16 *) (chan + 0x98) = 0x80;
    *(f32 *) (chan + 0x5C) = 0.003921569f;
    *(f32 *) (chan + 0x60) = 0.06666667f;
    *(s16 *) (chan + 0xA8) = rateStep;
    *(s16 *) (chan + 0x9C) = rateStep;
    if (bank == 0) {
        bank = gSoundBankHandle;
    }
    *(s32 *) (chan + 0x7C) = bank;
    chan[0xC9] = keptByte;
}

