#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O6FEEC {
    f32 f0;
    f32 f4;
    f32 f8;
    u8 padC[0x44 - 0xC];
    f32 f44;
    u8 pad48[0x74 - 0x48];
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 pad80[0x9C - 0x80];
    void (*f9C)(void);
    u8 padA0[0xBC - 0xA0];
    s32 fBC;
} O6FEEC;
void updateCameraView(O6FEEC *);
f32 approachF32(f32, f32, f32);
void setupMenuPanels(void);
extern O6FEEC *gGameState;
extern f32 cameraHeightByLevel[];
extern s32 gCamSpeedScale;
extern s32 padButtons;
void updateCameraTargetFollow(void);

/* Eases the camera height toward its target (level height, then saved height), and hands back to target follow when it arrives. */ void func_8006FEEC(O6FEEC *cam) {
    f32 speed;
    f32 targetHeight;
    f32 newHeight;

    speed = 40.0f;
    if (padButtons & 0x2030) {
        speed = 150.0f;
    }
    speed *= gCamSpeedScale;
    switch (cam->f74) {
    case 0:
        cam->f74 = 1;
    case 1:
        targetHeight = cameraHeightByLevel[gGameState->fBC - 1];
        newHeight = approachF32(targetHeight, cam->f8, speed);
        cam->f8 = newHeight;
        if (newHeight == targetHeight) {
            cam->f74++;
            setupMenuPanels();
        }
        break;
    case 3:
        newHeight = approachF32(cam->f44, cam->f8, speed);
        cam->f8 = newHeight;
        if (newHeight == cam->f44) {
            cam->f74 = 0;
            cam->f7C = 0;
            cam->f9C = updateCameraTargetFollow;
        }
        break;
    }
    updateCameraView(cam);
}

