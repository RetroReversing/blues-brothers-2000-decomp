#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O8EDE4 {
    u8 pad0[0xC];
    s32 end;
    u8 pad10[8];
    s32 time;
    u8 pad1C[8];
    f32 out;
    u8 pad28[0xC];
    u8 *ptr;
    u8 pad38[0x34];
    f32 scale;
    f32 val;
    u8 pad74[0x30];
    u16 cnt;
} O8EDE4;
extern f64 D_80009D00;

/* Advances a modulation channel by one time step per loop, reading the next level and hold length from its byte stream when the hold count runs out. */ void func_8008EDE4(O8EDE4 *chan) {
    u8 byte;
    u32 count;
    u8 *src;
    u8 *src2;
    u8 *src3;
    f32 level;
    s32 hiCount;

    do {
        chan->time += 0x100;
        count = chan->cnt;
        count--;
        chan->cnt = count;
        if (!(count & 0xFFFF)) {
            src = chan->ptr;
            chan->ptr = src + 1;
            byte = *src;
            if (byte >= 0x80) {
                level = (f32)((f64)(f32)(byte & 0x7F) - D_80009D00);
                chan->val = level;
                chan->out = level * chan->scale;
                src2 = chan->ptr;
                chan->ptr = src2 + 1;
                byte = *src2;
                if (byte >= 0x80) {
                    hiCount = (byte & 0x7F) << 8;
                    chan->cnt = hiCount;
                    src3 = chan->ptr;
                    chan->ptr = src3 + 1;
                    chan->cnt = *src3 + (hiCount + 2);
                } else {
                    chan->cnt = byte + 2;
                }
            } else {
                level = (f32)((f64)(f32)byte - D_80009D00);
                chan->cnt = 1;
                chan->val = level;
                chan->out = level * chan->scale;
            }
        }
    } while (chan->time - chan->end < 0);
}

