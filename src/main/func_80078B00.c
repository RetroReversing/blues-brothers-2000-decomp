#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x3C];
    f32 f4C;
    f32 f50;
    f32 f54;
    u8 pad58[0x20];
    s32 f78;
    s32 f7C;
    u8 pad80[0x50];
    s32 fD0;
} Obj;
f32 getCameraTargetDist(Obj *, f32, s32 *);
void actorSetAnim(Obj *, s32, s32);
void sendInitialSoundCommands(void);
s32 animStepKeys(Obj *);
s32 advanceAnimFrame(Obj *);
extern Obj *gPlayerActor;
extern s32 D_80140240;
extern f32 gFrameDeltaSec;
extern s32 gCourtIndex;
extern s32 padButtons;

/* Launch pad: when the camera target comes within 300 units it plays the launch anim and boosts the target forward for as long as the pad's animation runs. */ void func_80078B00(Obj *pad) {
    Obj *target;
    f32 baseSpeed;
    f32 pushSpeed;
    f32 boostStep;
    f32 boostRate;

    if (pad->f7C == 0) {
        if (getCameraTargetDist(pad, 300.0f, NULL) < 300.0f) {
            actorSetAnim(gPlayerActor, 5, 0x100);
            sendInitialSoundCommands();
            baseSpeed = D_80140240 * 1.5f;
            boostRate = 7000.0f;
            boostStep = gFrameDeltaSec * boostRate;
            gPlayerActor->f4C *= 3.0f;
            gPlayerActor->f54 *= 3.0f;
            gPlayerActor->y += 1.0f;
            gPlayerActor->f50 = baseSpeed + boostStep;
            pad->f7C = 1;
            pad->f78 = 1;
            animStepKeys(pad);
        }
    } else if (advanceAnimFrame(pad) != 0) {
        pad->f7C = 0;
    }
    if (pad->f78 != 0) {
        target = gPlayerActor;
        if (target->fD0 == 5 && !(padButtons & 0x8000)) {
            pushSpeed = 3500.0f;
            if (gCourtIndex == 1) {
                pushSpeed = 1750.0f;
            }
            target->f50 += gFrameDeltaSec * pushSpeed;
        } else {
            pad->f78 = 0;
        }
    }
}

