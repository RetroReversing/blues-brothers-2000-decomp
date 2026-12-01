#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct MsgWave MsgWave;
struct MsgWave {
    u8 pad0[0x10];
    s32 bobX;
    u8 pad14[4];
    s32 bobY;
    u8 pad1C[0x18];
    s32 scrollInt;
    s32 drawX;
    s32 drawY;
    f32 scrollPos;
    f32 scrollVel;
    f32 scrollTarget;
    u8 pad4C[0x2C];
    s32 id;
    u8 pad7C[0x10];
    s32 initDone;
    s32 state;
    u8 pad94[0xC];
    void (*drawFn)(MsgWave *);
    MsgWave *parent;
};

s16 fixedSin(s32);
extern f64 D_80008228;
extern f64 D_80008230;
extern s32 gTextWaveTime;
extern f32 gFrameDeltaSec;
extern s32 gTextFadeFlag;
extern s32 gWaitCancelled;

/* Per-frame update for a scrolling message wave. While its state is 1 it
 * eases scrollPos toward a target, derives the bob offsets from the wave
 * timer, then calls drawFn when the parent changed or the global flag is set. */
void func_80053990(MsgWave *self) {
    s32 *waveTime;
    s32 state;
    f32 target;
    f32 newPos;
    f32 newVel;
    f32 temp;
    f64 oldVel;
    f64 delta;
    MsgWave *parent;

    state = self->state;
    if (state == 1) {
        if (gTextFadeFlag != 0) {
            self->scrollInt = 0;
            self->initDone = 0;
        } else {
            if (self->initDone == 0) {
                self->scrollPos = 0.0f;
                self->scrollVel = 0.0f;
                self->scrollTarget = 0.0f;
                self->initDone = state;
            }
            if (self->initDone == state) {
                oldVel = (f64) self->scrollVel;
                target = (f32) (((f64) self->scrollPos - D_80008228) * D_80008230);
                temp = (f32) (oldVel + ((f64) gFrameDeltaSec * (delta = (f64) target - oldVel)));
                newVel = temp;
                self->scrollTarget = target;
                self->scrollVel = newVel;
                newPos = self->scrollPos + (gFrameDeltaSec * newVel);
                self->scrollInt = (s32) newPos;
                self->scrollPos = newPos;
            }
        }
        self->drawX = self->scrollInt;
        self->drawY = self->scrollInt;
        waveTime = &gTextWaveTime;
        self->bobX = (s32) ((s32) (fixedSin(((*waveTime) * 0x64) & 0xFFFC) * 0x1F) >> 7);
        self->bobY = (s32) ((s32) (fixedSin(((*waveTime) * 0xC8) & 0xFFF8) * 0x1FC1) >> 0xF);
    }
    parent = self->parent;
    if ((parent == NULL) || (gWaitCancelled != 0) || (parent->id != self->id)) {
        self->drawFn(self);
    }
}
