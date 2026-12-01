#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { u8 col[8]; } Ambient;
typedef struct { u8 col[8]; s8 dir[8]; } Light;
typedef struct { Ambient a; Light l[7]; } Lights7;
typedef struct {
    s16 count;
    s16 pad2;
    s16 off;
    s16 pad6;
    Lights7 bufs[2];
} LightState;
extern GfxW *D_80177E18;
extern s32 gLightBufToggle;
extern s32 D_800B9EB8;
extern u8 D_800B7680[];

/* Writes the RDP commands for the frame's light list: light count, one entry per light (or the default light when there are none), then the ambient entry. */ void func_800479B0(LightState *lights) {
    s32 numLights;
    s32 i;
    GfxW *lightCountCmd;
    GfxW *lightCmd;
    GfxW *defaultLightCmd;
    GfxW *ambientCmd;

    if (lights == NULL) {
        return;
    }
    if (lights->off != 0) {
        if (gLightBufToggle == 0) {
            return;
        }
        gLightBufToggle = 0;
    } else {
        gLightBufToggle = 1;
    }
    numLights = 1;
    if (lights->count > 0) {
        numLights = lights->count;
    }
    lightCountCmd = D_80177E18++;
    lightCountCmd->w0 = 0xDB020000;
    lightCountCmd->w1 = numLights * 24;
    if (lights->count > 0) {
        for (i = 0; i < lights->count; i++) {
            lightCmd = D_80177E18++;
            lightCmd->w0 = 0xDC08000A | ((((i + 1) * 3 + 3) & 0xFF) << 8);
            lightCmd->w1 = (u32) &lights->bufs[D_800B9EB8].l[i];
        }
    } else {
        defaultLightCmd = D_80177E18++;
        defaultLightCmd->w0 = 0xDC08060A;
        defaultLightCmd->w1 = (u32) D_800B7680;
    }
    ambientCmd = D_80177E18++;
    ambientCmd->w0 = 0xDC08000A | ((((numLights + 1) * 3 + 3) & 0xFF) << 8);
    ambientCmd->w1 = (u32) &lights->bufs[D_800B9EB8].a;
}

