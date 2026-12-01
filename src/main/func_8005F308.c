#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 getCameraTargetDist(void *, f32, s32);
extern void *gPlayerActor;
typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x80];
    s32 unk90;
    u8 pad94[0x2C];
    s32 unkC0;
} Obj;
typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0xC0];
    s32 unkD0;
} Player;

/* Pushes the player's camera target out of a chaser enemy's radius when the chaser is active and close; the chaser is flagged when it touches. */ s32 func_8005F308(Obj *chaser)
{
  s32 playerState;
  f32 pushRadius;
  f32 dy;
  f32 dist;
  f32 overlap;
  f32 pushX;
  f32 pushZ;

  if ((u32)(chaser->unk90 - 3) < 2) {
    return 0;
  }
  playerState = ((Player *)gPlayerActor)->unkD0;
  if (playerState == 5 || playerState == 0x10) {
    return 0;
  }
  dy = ((Player *)gPlayerActor)->y - chaser->y;
  pushRadius = 0.0f;
  if (playerState == 0xB) {
    pushRadius = 95.0f;
  }
  pushRadius += 110.0f;
  if (!(dy < 180.0f)) {
    return 0;
  }
  chaser->unkC0 = 0;
  dist = getCameraTargetDist(chaser, 250.0f, 0);
  if (dist < 200.0f) {
    if (dist < pushRadius) {
      overlap = pushRadius - dist;
      pushX = (chaser->x - ((Player *)gPlayerActor)->x) * overlap / dist;
      pushZ = (chaser->z - ((Player *)gPlayerActor)->z) * overlap / dist;
      ((Player *)gPlayerActor)->x -= pushX;
      ((Player *)gPlayerActor)->z -= pushZ;
      chaser->unkC0 |= 1;
      chaser->x += pushX * 0.0f;
      chaser->z += pushZ * 0.0f;
    }
    return 1;
  }
  return 0;
}

