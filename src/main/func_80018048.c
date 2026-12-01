#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct Actor {
    u8 pad00[4];
    Vec3f pos;          /* 0x04 */
    u8 pad10[0x8C];
    void (*update)(void); /* 0x9C */
    u8 padA0[8];
    s32 xA8;            /* 0xA8 */
} Actor;

typedef struct { s32 a[3]; } Triple;
typedef struct Spawn { u8 pad[4]; Vec3f pos; } Spawn;

Spawn *findCameraSwapTarget(s32);
void spawnWaveTextEffect(s32, f32, f32, f32, s32, s32, s32);
s32 gameFlagOp(s32, u32, ...);
s32 loadSoundByIndex(s32, Spawn *);
void startStoryDialog(s32, void *, void *);
void updateCameraAimAtTarget(void);
extern Triple D_80000A40;
extern s32 storyNameCellPipeStart;
extern Actor *gCameraRig;
extern s32 *gPlayerActor;
extern u8 gPlatformMaxOffsets[];

/* Starts the cell-pipe intro scene: resets the scene timers, plays the start dialog at the first spawn point, moves the camera rig there, and places the two follow-up spawn points. Returns 1 if the scene started, 0 if no spawn point was found. */ s32 func_80018048(s32 *arg0) {
    Triple col = D_80000A40;
    Spawn *spawnPoint;
    s32 started;
    s32 *p = (s32 *)gPlatformMaxOffsets;

    p[0x2E0 / 4] = 100;
    p[0x2EC / 4] = 100;
    p[0x2F8 / 4] = 100;
    gameFlagOp(0x300, 0x17);
    gameFlagOp(0x300, 0x18);
    gameFlagOp(0x300, 0x19);
    spawnPoint = findCameraSwapTarget(0);
    if (spawnPoint == NULL) {
        started = 0;
    } else {
        gPlayerActor[4] = 0x4000;

gCameraRig->pos.x = spawnPoint->pos.x;
gCameraRig->pos.y = spawnPoint->pos.y;
gCameraRig->pos.z = spawnPoint->pos.z;
gCameraRig->update = updateCameraAimAtTarget;
gCameraRig->xA8 = 0;
        startStoryDialog(loadSoundByIndex(0xE27, spawnPoint), &storyNameCellPipeStart, gPlayerActor);
        spawnWaveTextEffect(10, 1286.0f, 537.0f, 2028.0f, 0x5840, -0x1C00, 0);
        spawnWaveTextEffect(11, 1331.0f, -248.0f, 2715.0f, 0x7200, -0x1840, 0);
        arg0[0x80 / 4] = 0;
        started = 1;
    }
    return started;
}

