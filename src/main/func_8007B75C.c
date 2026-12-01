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

M2C_UNK actorBeginCameraFollow(void *);
s32 playerTakeHit(void *);
extern s32 gFogNear;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern void *gPlayerActor;

/* Sets the fog colour and near distance once when the zone starts, then if the player has dropped below the fall plane, runs the player's hit and begins the camera follow. */ void func_8007B75C(void *zoneActor) {
    if (M2C_FIELD(zoneActor, s32 *, 0x7C) == 0) {
        M2C_FIELD(zoneActor, s32 *, 0x7C) = 1;
        gFogColorR = 0;
        gFogColorG = 0;
        gFogColorB = 0x40;
        gFogNear = 0x3DE;
    }
    if (M2C_FIELD(gPlayerActor, f32 *, 8) < -1150.0f) {
        if (playerTakeHit(gPlayerActor) != 0) {
            actorBeginCameraFollow(gPlayerActor);
        }
    }
}

