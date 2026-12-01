#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 cameraGetMode(void);
void checkPickupCollect(void *);
void spinYawByCamSpeed(void *);
s16 fixedSin(u16);
void stepWaveTextChar();
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 swayX;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 swayZ;
    /* 0x1C */ u8 pad1C[0x34];
    /* 0x50 */ f32 fallSpeed;
    /* 0x54 */ u8 pad54[0x10];
    /* 0x64 */ s32 timer;
    /* 0x68 */ s32 restY;
    /* 0x6C */ u8 pad6C[0x10];
    /* 0x7C */ s32 baseY;
    /* 0x80 */ s32 baseX;
    /* 0x84 */ s32 baseZ;
    /* 0x88 */ u8 pad88[0x14];
    /* 0x9C */ void *stateFn;
} Obj;
extern char gTextWaveTime[];
extern char D_8014022C[];
extern f32 D_80000758;
extern f32 D_8000075C;
extern f32 D_80000760;
extern f32 D_80000764;
extern f32 D_80000768;
extern f32 D_8000076C;

/* Floating text object: sways on the shared wave timer, drops from its spawn
 * point with gravity-like easing, bounces to the rest height, then hands over to stepWaveTextChar. */
void func_80011A38(Obj *text) {
    f32 groundY;
    f32 fallSpeed;
    f32 curY;

    groundY = (*(f32 *)D_8014022C) + D_80000758;
    if (text->baseY == 0) {
        text->timer = 100;
        text->baseY = text->y;
        text->baseX = text->x;
        text->baseZ = text->z;
        text->fallSpeed = D_80000760;
        text->fallSpeed = D_8000075C;
    }
    fallSpeed = text->fallSpeed;
    if (D_80000764 < fallSpeed) {
        text->fallSpeed = fallSpeed - D_80000768;
    }
    spinYawByCamSpeed(text);
    spinYawByCamSpeed(text);
    text->swayZ = (fixedSin(((*(s32 *)gTextWaveTime) * 400) & 0xFFF0) * 31) >> 8;
    text->swayX = (fixedSin(((*(s32 *)gTextWaveTime) * 200) & 0xFFF8) * 127) >> 10;
    text->y = text->baseY + (fixedSin(((*(s32 *)gTextWaveTime) * 500) & 0xFFFC) >> 9);
    text->x = text->baseX + (fixedSin(((*(s32 *)gTextWaveTime) * 250) & 0xFFFE) >> 9);
    text->z = text->baseZ + (fixedSin(((*(s32 *)gTextWaveTime) * 125) & 0xFFFF) >> 9);
    if (cameraGetMode() == 1) {
        text->z = D_8000076C;
    }
    curY = text->baseY;
    if (groundY < curY) {
        text->baseY = curY + text->fallSpeed;
    }
    if (text->y <= groundY) {
        text->stateFn = stepWaveTextChar;
        text->y = groundY;
        text->baseX = 50;
        text->baseY = text->restY;
    }
    checkPickupCollect(text);
}

