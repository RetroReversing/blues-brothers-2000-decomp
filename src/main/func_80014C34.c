#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjZ ObjZ;
struct ObjZ {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    u8 pad14[0x34 - 0x14];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad40[0x44 - 0x40];
    f32 f44;
    u8 pad48[0x6C - 0x48];
    s32 f6C;
    u8 pad70[0x84 - 0x70];
    s32 f84;
    u8 pad88[0xA0 - 0x88];
    void (*fA0)(ObjZ *);
};

void startPlayerDeathBurst(void);
s16 func_80095F60(u16);
s16 func_800944B0(u16);
typedef struct { s32 count; } Cnt;
extern Cnt gStageClock;
extern ObjZ *gPlayerActor;

/* Collect animation for a pickup: counts it once, then spirals it around the camera target, scaling it down until its end callback fires. */
void func_80014C34(ObjZ *item) {
    s32 r;

    if (item->f6C == 0) {
        item->f6C = 1;
        gStageClock.count++;
        startPlayerDeathBurst();
    }
    item->y = item->f44 + 300.0f + (f32)((func_80095F60(item->f84) * 75) >> 13);
    r = (func_80095F60(item->f84) * 25) >> 11;
    item->x = gPlayerActor->x + (f32)((r * func_800944B0(item->f10)) >> 15);
    {
        s32 t = r * func_80095F60(item->f10);
        item->z = gPlayerActor->z + (f32)(t >> 15);
        item->f10 += 0x2000;
        item->f84 += 0x400;
    }
    item->f34 = (0x8000 - item->f84) / 128;
    item->f38 = (0x8000 - item->f84) / 128;
    item->f3C = (0x8000 - item->f84) / 128;
    if (item->f84 > 0x7FFF) {
        item->fA0(item);
    }
}

