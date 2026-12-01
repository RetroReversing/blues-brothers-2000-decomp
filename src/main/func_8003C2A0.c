#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 p0[8]; f32 f8; u8 p1[4]; s32 f10; u8 p2[0x3C]; f32 f50; u8 p3[0x48]; void *f9C; u8 p4[0x1C]; s32 fBC; } Obj;
typedef struct Ctx { u8 p0[0x10]; s32 f10; } Ctx;
extern s32 atan2S16(s32, s32);
extern void sendInitialSoundCommands();
extern s32 approachAngle16(s32, s32, s32);
extern void animStepKeys();
extern void actorSetAnim(Obj *, s32, s32);
extern Ctx *gCameraRig;
extern s32 gPadPressed[];
extern s32 gStickX[];
extern s32 gStickY[];
extern s32 D_80140240;
extern void updatePlayerControl(void);

/* Steers the actor by the stick, relative to the camera heading; on the A button it plays anim 5 and switches to updatePlayerControl. */
void func_8003C2A0(Obj *actor) {
    animStepKeys();
    actor->f10 = approachAngle16(gCameraRig->f10 + atan2S16(gStickX[actor->fBC], gStickY[actor->fBC]), actor->f10, 1);
    if (gPadPressed[actor->fBC] & 0x8000) {
        actor->f50 = (f32) D_80140240;
        actor->f8 = actor->f8 + 1.0f;
        actorSetAnim(actor, 5, 0x100);
        sendInitialSoundCommands();
        actor->f9C = updatePlayerControl;
    }
}
