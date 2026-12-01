#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Hdr43248 {
    u16 f0;
    u16 f2;
} Hdr43248;
typedef struct Anim43248 {
    Hdr43248 *f0;
    u8 pad4[0x1C - 4];
    f32 f1C;
} Anim43248;
typedef struct O43248 {
    u8 pad0[0xD4];
    s32 fD4;
    u8 padD8[4];
    f32 fDC;
    Anim43248 *fE0;
} O43248;
void animSampleKeys(Anim43248 *, f32);
extern f32 gFrameDeltaSec;
extern s32 gAnimStepCount;

/* Advances an object's animation by its play rate and frame delta, samples the keys, and returns 1 once the last frame is reached. */ s32 func_80043248(O43248 *arg0) {
    Anim43248 *anim;
    f32 animFrame;
    f32 lastFrame;
    f32 playRate;
    s32 r;

    anim = arg0->fE0;
    playRate = arg0->fD4;
    if (anim == NULL) {
        return 0;
    }
    animFrame = anim->f1C;
    animFrame += (f32)((f32)(playRate * 0.00390625) * gFrameDeltaSec / 0.03);
    gAnimStepCount++;
    lastFrame = anim->f0->f2 - 1;
    if (lastFrame < animFrame) {
        animSampleKeys(anim, lastFrame);
        arg0->fDC = anim->f1C;
        return 1;
    } else {
        animSampleKeys(anim, animFrame);
        arg0->fDC = anim->f1C;
        return 0;
    }
}

