#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 playSpatialSound(s32, s32, void *);
extern f64 D_80009400;
extern f64 D_80009408;
extern f64 D_80009410;
extern f64 D_80009418;
extern f64 D_80009420;
extern f64 D_80009428;
extern f64 D_80009430;
extern f64 D_80009438;

/* Plays the frog's mouth sound when its jaw value falls inside one of the four open-amount windows. */ void func_8007A2E8(void *frog) {
    s32 hitCount;
    f32 *jawOpen;

    hitCount = 0;
    jawOpen = (f32 *)((s8 *)*(void **)((s8 *)frog + 0xA8) + 0xDC);
    if (D_80009400 <= *jawOpen && *jawOpen <= D_80009408) {
        hitCount = 1;
    }
    if (D_80009410 <= *jawOpen && *jawOpen <= D_80009418) {
        hitCount += 1;
    }
    if (D_80009420 <= *jawOpen && *jawOpen <= D_80009428) {
        hitCount += 1;
    }
    if (D_80009430 <= *jawOpen && *jawOpen <= D_80009438) {
        hitCount += 1;
    }
    if (hitCount != 0) {
        playSpatialSound(0xC0, 0x2BC, *(void **)((s8 *)frog + 0xA8));
    }
}


