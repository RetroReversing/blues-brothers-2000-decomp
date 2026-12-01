#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 isCameraAtDropHeight(void *);
s32 gameFlagOp(s32, s32);
void playSpatialSound(s32, s32, void *);
f32 approachF32(f32, f32, f32);
f32 getCameraTargetDist(void *, f32, void *);

typedef struct {
    s32 state;
    char pad4[4];
    f32 posY;
    char padC[0x38];
    f32 targetY;
    char pad48[0x28];
    s32 flagId;
    char pad74[0x1C];
    s32 dropArmed;
} DropCameraActor;

/* Camera drop actor: eases its height toward the target height, and when it is armed
 * and the camera is near the drop height, snaps down and plays its drop sound. */
void func_8001C1DC(DropCameraActor *actor) {
    s32 targetDist;

    actor->state = 0x10E;
    if (gameFlagOp(0x100, actor->flagId) == 0) {
        actor->posY = approachF32(actor->targetY, actor->posY, 5.0f);
    }
    targetDist = getCameraTargetDist(actor, 200.0f, 0);
    if (actor->dropArmed != 0 && isCameraAtDropHeight(actor) != 0 && targetDist < 0xC8) {
        actor->posY = actor->targetY - 240.0f;
        gameFlagOp(0x200, actor->flagId);
        playSpatialSound(actor->flagId + 0x18, 0xFA0, actor);
    }
}
