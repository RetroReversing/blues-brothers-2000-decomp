#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad00[0x78];
    s32 step;
} Obj;
typedef struct Cam { f32 x, y, unk8, z; } Cam;

void destroyActorsWithKey(s32);
void releaseObjsInKeyRange(s32, s32);
void setCurrentSoundId(s32);
void stopSoundById(s32);
s32 isFadeComplete(void);
void fadeScreen(s32);
extern Cam *gCameraRig;
extern s32 gWaveTextEnabled;
extern s32 gCamSpeedScale;

/* Level-end camera scroll: starts the fade, waits for it to finish, then resets the level and sound state. Returns 1 once the sequence is done. */
s32 func_800705A4(Obj *actor) {
    s32 scrolling = 1;

    switch (actor->step) {
    case 1:
        fadeScreen(1);
        actor->step++;
        break;
    case 2:
        if (isFadeComplete() != 0) {
            destroyActorsWithKey(1);
            releaseObjsInKeyRange(0x100, 0x1031);
            actor->step++;
        }
        break;
    case 3:
        stopSoundById(0x10F);
        setCurrentSoundId(0);
        gWaveTextEnabled = 0;
        return 1;
    default:
        scrolling = 0;
        break;
    }
    if (scrolling) {
        gCameraRig->z -= gCamSpeedScale * 15;
    }
    return 0;
}

