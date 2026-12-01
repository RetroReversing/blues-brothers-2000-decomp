#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    s32 field10;
    u8 pad14[0x5C - 0x14];
    s32 field5C;
    u8 pad60[0x64 - 0x60];
    s32 field64;
    s32 field68;
    u8 pad6C[0x9C - 0x6C];
    void *callback;
    u8 padA0[0xA8 - 0xA0];
    s32 fieldA8;
    u8 padAC[0xC0 - 0xAC];
    s32 initDone;
} Obj;
void *findCameraSwapTarget(s32);
s32 gameFlagOp(s32, s32);
void *findActorByKey(s32, s32);
s32 loadSoundEffect(s32);
s32 actorSetAnim(void *, s32, s32);
s32 debugPrintf(s32 *);
extern s32 D_80000D18;
extern void *gCameraRig;
extern s32 introSoundIds[4];
extern void *gPlayerActor;
extern s32 updateCameraModeIntro;
extern s32 updateCameraAimAtTarget;
extern s32 updateWalkingActor;

/* Per-frame camera intro: on first run loads intro sounds and aims the camera at its start path; once flag 0x100/0x1B is set, hands actor 0x12D over to updateCameraModeIntro. */
void func_8001D788(Obj *intro)
{
  Obj *cam;
  int pad;
  if ((intro->initDone) == 0)
  {
    introSoundIds[0] = loadSoundEffect(0x1D2);
    introSoundIds[1] = loadSoundEffect(0x1D2);
    introSoundIds[2] = loadSoundEffect(0x1D2);
    introSoundIds[3] = loadSoundEffect(0x1D2);
    intro->initDone = 1;
    cam = findCameraSwapTarget(0);
    if (cam != NULL)
    {
      ((Obj *)gPlayerActor)->field10 = -0x4000;
      ((Obj *)gPlayerActor)->callback = &updateWalkingActor;
      ((Obj *)gPlayerActor)->field64 = 0xC8;
      actorSetAnim(gPlayerActor, 2, 0x100);
      ((Obj *)gCameraRig)->posX = cam->posX;
      ((Obj *)gCameraRig)->posY = cam->posY;
      ((Obj *)gCameraRig)->posZ = cam->posZ;
      ((Obj *)gCameraRig)->callback = &updateCameraAimAtTarget;
      ((Obj *)gCameraRig)->fieldA8 = 0;
    }
    else
    {
      debugPrintf(&D_80000D18);
    }
  }
  if (gameFlagOp(0x100, 0x1B) != 0)
  {
    cam = findActorByKey(0x12D, 0);
    if (cam != NULL)
    {
      cam->callback = &updateCameraModeIntro;
      cam->field68 = 4;
      cam->field5C = 0;
    }
  }
}
