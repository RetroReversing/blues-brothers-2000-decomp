#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G G;
struct G {
    u8 p0[8]; f32 f8; u8 p1[0x58]; s32 f64; s32 f68; s32 f6C; u8 p2[0x2C]; void *f9C; u8 p3[0x20]; s32 fC0;
};
typedef struct H { u8 p0[0x88]; s32 f88; } H;
extern void sendAudioCommand(s32, s32);
extern void updateCameraSwitchReturn(void);
extern H *gGameState;

/* Moves the camera switch actor 150 units closer each frame and, as it gets near, sends the switch commands and arms updateCameraSwitchReturn. */ void func_8007452C(G *switchActor) {
    if (switchActor->fC0 == 0) {
        switchActor->f8 = switchActor->f8 - 150.0f;
        if (switchActor->f8 < 900.0f) {
            if (switchActor->f6C == 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xAE);
                gGameState->f88 = 1;
                switchActor->f6C = 1;
            }
        }
        if (switchActor->f8 < 700.0f) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xB9);
            switchActor->f64 = 0x96;
            switchActor->f9C = updateCameraSwitchReturn;
            switchActor->f68 = -1;
        }
    }
}

