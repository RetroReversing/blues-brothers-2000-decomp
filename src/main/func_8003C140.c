#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 setPlayerDefaultTimer();
s32 findActorByKey(s32, s32);
s32 sendAudioCommand(s32, s32);
s32 queueSoundReset();
extern s32 D_800B4D2C;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 gStageClock;
extern s32 chaserCaughtStep;
typedef struct 
{
  int field_0;
  unsigned char pad_4[48];
  int field_34;
  int field_38;
  int field_3C;
  unsigned char pad_40[128];
  int field_C0;
} __repair_record_D_800BD06C;
/* Starts the chaser chase: returns 1 if the chase is already over or a chaser actor is present, otherwise clears the stage timer, pauses, resets the player actor and sends the chase commands. */ s32 func_8003C140(void)
{
  s32 temp_v1;
  if (((*((s32 **) (((char *) gPlayerActor) + 0x9C))) == (&chaserCaughtStep)) || (findActorByKey(0x13F, 0) != 0))
  {
    return 1;
  }
  setPlayerDefaultTimer();
{ s32 *p = &gStageClock; s32 t; D_800B4D2C = 1; p[5]--; t = gStageClock - 1; p[5] = 0; gStageClock = t; if (t < 0) gStageClock = 0; }
  gPauseAllowed = 0;
  ((__repair_record_D_800BD06C *) gPlayerActor)->field_34 = 0x100;
  ((__repair_record_D_800BD06C *) gPlayerActor)->field_38 = 0x100;
  ((__repair_record_D_800BD06C *) gPlayerActor)->field_3C = 0x100;
  ((__repair_record_D_800BD06C *) gPlayerActor)->field_0 = 0x101;
  ((__repair_record_D_800BD06C *) gPlayerActor)->field_C0 = 2;
  *((s32 **) (((char *) gPlayerActor) + 0x9C)) = &chaserCaughtStep;
  sendAudioCommand(0xC, 0x80);
  sendAudioCommand(8, 0x7D);
  queueSoundReset();
  return 0;
}


