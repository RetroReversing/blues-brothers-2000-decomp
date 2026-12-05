#include "common.h"

typedef struct Obj71 {
    u8 pad0[0x10];
    s32 x10;
    s32 x14;
    s32 x18;
    u8 pad1C[0x58];
    s32 x74;
    u8 pad78[4];
    s32 x7C;
    u8 pad80[4];
    s32 *x84;
} Obj71;
extern s32 gCamSpeedScale;
s32 cameraGetMode(void);

/* On first use, picks the pan value to advance (x10 if x74 is set, x14 in camera mode 0x16, otherwise x18), then adds the camera speed scaled by 256 to it each call. */ void advanceCameraPan(Obj71 *camera) {
    if (camera->x7C == 0) {
        camera->x7C = 1;
        if (camera->x74 != 0) {
            camera->x84 = &camera->x10;
        } else {
            if (cameraGetMode() == 0x16) {
                camera->x84 = &camera->x14;
            } else {
                camera->x84 = &camera->x18;
            }
        }
    }
    *camera->x84 += gCamSpeedScale << 8;
}
