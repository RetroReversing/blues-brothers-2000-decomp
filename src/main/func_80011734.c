#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void setPlayerDefaultTimer(void);
void playSpatialSound(s32, s32, void *);
f32 absF32(f32);
extern s32 gPickupMax;
extern void *gPlayerActor;
typedef struct { u8 pad[0x14]; s32 value; } Counter14;
extern Counter14 gStageClock;
/* Tests whether the player is close enough to a pickup to collect it; on collect it marks the player, bumps the pickup counter up to gPickupMax, plays the pickup sound, and runs the pickup's and its owner's collect callbacks. */ void func_80011734(void *pickup)
{
  f32 dxToPlayer;
  f32 dyToPlayer;
  f32 dzToPlayer;
  void *owner;
  f32 pos[3];

  dxToPlayer = *(f32 *)((s8 *)pickup + 4) - *(f32 *)((s8 *)gPlayerActor + 4);
  dzToPlayer = *(f32 *)((s8 *)pickup + 0xC) - *(f32 *)((s8 *)gPlayerActor + 0xC);
  if (18000.0f < absF32(dxToPlayer)) return;
  if (18000.0f < absF32(dzToPlayer)) return;
  dyToPlayer = *(f32 *)((s8 *)pickup + 8) - *(f32 *)((s8 *)gPlayerActor + 8);
  if (absF32(dxToPlayer) < 250.0f && absF32(dyToPlayer) < 500.0f && absF32(dzToPlayer) < 250.0f) {
    *(s32 *)((s8 *)gPlayerActor + 0xF0) = 0xFF;
    *(s32 *)((s8 *)gPlayerActor + 0xF8) |= 2;
    setPlayerDefaultTimer();
    gStageClock.value++;
    if (gPickupMax < gStageClock.value) {
      gStageClock.value = gPickupMax;
    }
    playSpatialSound(1, 0x3E8, pickup);
    owner = *(void **)((s8 *)pickup + 0xA8);
    if (owner != NULL) {
      (*(void (**)(void *))((s8 *)owner + 0xA0))(owner);
    }
    (*(void (**)(void *))((s8 *)pickup + 0xA0))(pickup);
  }
}

