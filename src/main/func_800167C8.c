#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 p0[8]; f32 f8; u8 p1[0x38]; f32 f44; u8 p2[0x44]; s32 f8C; } Obj;
extern s16 fixedCos(s32);
extern s32 cameraGetMode();
extern void playSpatialSound(s32, s32, Obj *);
extern s32 gTextWaveTime;

/* Bobs the object's height (f8) around its base (f44) with a cosine wave; plays a sound when the height was at the base or at the previous wave position. */ /* Bobs the object's height (f8) around its base (f44) with a cosine wave, and plays a sound when it is not moving between wave steps. */ /* Bobs the object's height around its base (f44) with a cosine wave, and plays a sound when the wave is at rest or at its trough. */ void func_800167C8(Obj *obj) {
    s32 soundDelay;

    if (cameraGetMode() == 3) {
        soundDelay = 0x7D0;
    } else {
        soundDelay = 0x3E8;
    }
    if ((obj->f8 == obj->f44) || (obj->f8 == (obj->f44 + (f32) ((s32) (fixedCos(((obj->f8C + gTextWaveTime) * 0xB4) & 0xFFFC) * 0x4B) >> 0xE)))) {
        playSpatialSound(0x44, soundDelay, obj);
    }
    obj->f8 = obj->f44 + (f32) ((s32) (fixedCos(((obj->f8C + gTextWaveTime) * 0xB4) & 0xFFFC) * 0x4B) >> 0xE);
}

