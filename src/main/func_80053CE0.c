#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ u8 pad18[0x10];
    /* 0x28 */ f32 f28;
    /* 0x2C */ f32 f2C;
    /* 0x30 */ f32 f30;
    /* 0x34 */ u8 pad34[0x24];
    /* 0x58 */ s32 f58;
    /* 0x5C */ u8 pad5C[0xC];
    /* 0x68 */ s32 f68;
    /* 0x6C */ u8 pad6C[0x10];
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0x18];
    /* 0x98 */ void *f98;
    /* 0x9C */ u8 pad9C[4];
    /* 0xA0 */ void (*fA0)(Obj *);
    /* 0xA4 */ u8 padA4[0x14];
    /* 0xB8 */ s32 fB8;
    /* 0xBC */ u8 padBC[0x28];
    /* 0xE4 */ s32 fE4;
};
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 getImageEffectParam(s32);
void tickWaitForActorGone(Obj *);
s16 fixedSin(u16);
void drawObjectDisplayList();
extern char gWipeHeight[];
extern char gTextWaveTime[];
extern char D_8014AA98[];
extern s32 D_8014AAA0[];
extern f32 D_80008238;
extern f32 D_8000823C;
extern f32 D_80008240;
#define G(x) (*(s32 *)x)

/* Sets up a hint banner on first use (slide-in side and draw flags depend on the banner type and the current story step), then keeps it bobbing on a sine wave and redraws it. */ void func_80053CE0(Obj *banner) {
    s32 wipeOffset;
    s32 isLarge;
    s32 v;
    f32 f;
    s32 s;
    s32 waveAngle;

    wipeOffset = 0;
    isLarge = banner->f0 == 0x802;
    if (G(gWipeHeight) != 0) {
        wipeOffset = 15;
    }
    if (banner->f7C == 0) {
        if (isLarge) {
            banner->fB8 = 0x88;
            banner->fE4 = getImageEffectParam(0x88);
            banner->f2C = wipeOffset - 170;
            banner->f28 = D_80008238;
            banner->f30 = D_80008240;
        } else {
            if (D_8014AAA0[0] == 0) {
                banner->fA0(banner);
                return;
            }
            banner->fB8 = 0x89;
            banner->fE4 = getImageEffectParam(0x89);
            banner->f2C = 170 - wipeOffset;
            banner->f28 = D_8000823C;
            banner->f30 = D_80008240;
        }
        banner->f10 = 0x8000;
        if (D_8014AAA0[0] == 0x56F && banner->fB8 == 0x89) {
            banner->f58 = packDrawFlags(0, 1, 2, 3, 0, 0, 1, 0);
        } else {
            banner->f58 = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
        }
        banner->f98 = drawObjectDisplayList;
        banner->f68 = 0xD;
        banner->f7C = 1;
    }
    if (G(D_8014AA98) == isLarge) {
        banner->f68 = 0xD;
    } else {
        banner->f68 = -1;
    }
    wipeOffset = 0x1800;
    if (banner->f2C > 0.0f) {
        wipeOffset = -0x1800;
    }
    waveAngle = (fixedSin((G(gTextWaveTime) * 100) & 0xFFFC) >> 4) + 0x8000; banner->f10 = wipeOffset + waveAngle;
    banner->f14 = fixedSin((G(gTextWaveTime) * 50) & 0xFFFE) >> 5;
    tickWaitForActorGone(banner);
}

