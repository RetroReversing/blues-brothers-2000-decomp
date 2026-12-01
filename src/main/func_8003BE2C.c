#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void resetTextColor(s32);
void setTextColor(s32, s32, s32, s32);
void setTextLine(s32, s32);
void drawImageCentered(s32, f32, f32, f32);
extern f32 gFrameDeltaSec;
extern s32 D_80140244;

/* Spring-animated text: the message is drawn at screen centre, and its
 * horizontal offset springs back toward a target derived from the offset. */
typedef struct { char pad[0x40]; f32 pos; f32 vel; f32 target; } ChaserText;

void func_8003BE2C(ChaserText *text) {
    f32 vel;
    f32 newVel;
    f32 target;

    resetTextColor(0);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    setTextLine(0xA0, 0x64);
    drawImageCentered(D_80140244, 160.0f, 120.0f, text->pos);
    vel = text->vel;
    target = (text->pos - 1.0) * -132.0;
    newVel = vel + gFrameDeltaSec * (target - vel * 4.0);
    text->target = target;
    text->vel = newVel;
    text->pos = text->pos + gFrameDeltaSec * newVel;
}

