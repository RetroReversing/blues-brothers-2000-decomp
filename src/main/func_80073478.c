#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjQ {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x7C - 0x10];
    s32 f7C;
} ObjQ;

ObjQ *findActorByKey(s32, s32);
void debugPrintf(char *);
f32 approachF32(f32, f32, f32);
void aimObjAtPoint(ObjQ *, s32 *);
void updateCameraView(ObjQ *);
extern char D_80009100[];
extern s32 gCamSpeedScale;
extern ObjQ *gGameState;

/* Moves the camera toward a spot above and behind the boss (or the fallback actor),
 * aims it there, and sets the game state to 2 once the camera has arrived. */
void func_80073478(ObjQ *camera) {
    s32 pos[3];
    ObjQ *target;

    target = findActorByKey(0x1023, 0);
    if (target == NULL) {
        target = findActorByKey(0x101E, 0);
        if (target == NULL) {
            debugPrintf(D_80009100);
        }
    }
    pos[0] = target->x;
    pos[1] = target->y + 500.0f;
    pos[2] = target->z;
    camera->z = approachF32(target->z - 2000.0f, camera->z, gCamSpeedScale * 10);
    camera->x = approachF32(pos[0], camera->x, gCamSpeedScale * 10);
    camera->y = approachF32(pos[1], camera->y, gCamSpeedScale * 10);
    if (camera->z == target->z - 2000.0f && camera->x == pos[0] && camera->y == pos[1] && gGameState->f7C == 1) {
        gGameState->f7C = 2;
    }
    aimObjAtPoint(camera, pos);
    updateCameraView(camera);
}
