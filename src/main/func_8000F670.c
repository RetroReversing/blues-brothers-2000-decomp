#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 cameraGetMode(void);
s32 installCameraUpdateHooks();
s32 sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(arg0);
f32 absF32(f32);
extern f32 D_80000608;
extern f32 D_8000060C;
extern s32 gCameraOnPlatform;
extern void *gGameState;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 D_800BD274;
extern s32 updateCameraModeState;
extern s32 func_80023078;

typedef struct {
    s32 state;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 pad10[0x64 - 0x10];
    s32 timer;
    u8 pad68[0x9C - 0x68];
    void *callback;
    u8 padA0[0xBC - 0xA0];
    s32 handoffId;
} Actor;

/* When an actor's timer has run out and it is close to the camera target, hands camera control over to the update-mode state. */
void func_8000F670(Actor *actor) {
    f32 dz;
    f32 range;
    f32 dy;

    tickActorTimerExpired();
    if (actor->timer <= 0) {
        actor->timer = 0;
        dz = actor->posZ - ((Actor *)gPlayerActor)->posZ;
        range = 250.0f;
        dy = actor->posY - ((Actor *)gPlayerActor)->posY;
        if ((absF32(actor->posX - ((Actor *)gPlayerActor)->posX) < range) && (absF32(dz) < range) && (absF32(dy) < 400.0f)) {
            installCameraUpdateHooks();
            actor->state = 0x101;
            actor->callback = &updateCameraModeState;
            D_800BD274 = actor->handoffId;
            if (gGameState != NULL) {
                ((Actor *)gGameState)->callback = (void *) ((&func_80023078) + 0x2);
            }
            gCameraOnPlatform = 0;
            gPauseAllowed = 0;
            if (cameraGetMode() == 1) {
                sendAudioCommand(0x19, 0);
            }
        }
    }
}
