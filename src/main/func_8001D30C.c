#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    f32 x;
    f32 y;
    f32 z;
    s32 w10;
    s32 w14;
    s32 w18;
    u8 pad1C[0x44 - 0x1C];
    f32 ground;
    u8 pad48[0x50 - 0x48];
    f32 vel;
    u8 pad54[0x64 - 0x54];
    s32 timer;
    u8 pad68[0x70 - 0x68];
    s32 id;
    u8 pad74[0x90 - 0x74];
    s32 flag90;
    u8 pad94[0x9C - 0x94];
    void *cb;
    u8 padA0[0xA4 - 0xA0];
    void *saved;
    u8 padA8[0xB0 - 0xA8];
    f32 accel;
    u8 padB4[0xC0 - 0xB4];
    s32 flags;
} Obj;

s32 cameraGetMode(void);
s32 isCameraAtDropHeight(Obj *);
void beginCameraSwap();
void gameFlagOp(s32, s32);
void updateCameraView(Obj *);
void sendAudioCommand(s32, s32);
void getCameraTargetDist(Obj *, f32, s32);
void fallCamReturnStep(Obj *);
extern s32 func_80023078;
extern s32 gFallCamSwitched;
extern Obj *gCameraRig;
extern f32 gFrameDeltaSec;
extern Obj *gLastInitActor;
extern s32 D_80140228;

/* Per-frame fall for an actor dropping toward its ground height: applies gravity and a spring toward the rest height, lands it, and when it falls below the pit line it plays the fall sound, sends the fall commands and either switches the camera to the fall view or hands off to the respawn callback. */ void func_8001D30C(Obj *actor)
{
    f32 restY;
    f32 pitY;
    Obj *camRig;
    Obj *camFocus;
    void *savedCb;

    restY = actor->ground + 100.0f;
    actor->accel = 0.0f;
    pitY = actor->ground - 30.0f;
    if (actor->flag90 != 0) {
        if (isCameraAtDropHeight(actor) != 0) {
            actor->accel = -2400.0f;
        } else {
            actor->accel = -2000.0f;
        }
    }
    actor->accel = actor->accel - (actor->y - restY) * 18.0f;
    actor->vel = actor->vel + gFrameDeltaSec * (actor->accel - actor->vel * 3.0f);
    actor->y = actor->y + gFrameDeltaSec * actor->vel;
    if (actor->ground <= actor->y) {
        actor->y = actor->ground;
        actor->accel = 0.0f;
        actor->vel = 0.0f;
    }
    actor->state = 0x10E;
    getCameraTargetDist(actor, 200.0f, 0);
    if (actor->y < pitY) {
        gameFlagOp(0x200, actor->id);
        actor->y = pitY;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xF);
        if (cameraGetMode() == 7) {
            gameFlagOp(0x200, actor->id);
            if (gFallCamSwitched == 0) {
                camRig = gCameraRig;
                savedCb = camRig->cb;
                camRig->cb = (void *)(&func_80023078 + 2);
                camRig->flags |= 1;
                camRig->saved = savedCb;
                camFocus = gLastInitActor;
                camRig->x = camFocus->x;
                camRig->y = camFocus->y;
                camRig->z = camFocus->z;
                gFallCamSwitched = 1;
                camRig->w10 = camFocus->w10;
                D_80140228 = 0;
                camRig->w14 = camFocus->w14;
                camRig->w18 = camFocus->w18;
                updateCameraView(camRig);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x72);
                actor->cb = (void *)fallCamReturnStep;
                actor->timer = 300;
                return;
            }
        } else if (actor->id == 1) {
            beginCameraSwap(10);
        }
        actor->cb = (void *)(&func_80023078 + 2);
    }
}

