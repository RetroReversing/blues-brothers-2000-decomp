#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 sendAudioCommand(s32, s32);
s32 advanceAnimFrame(void *);
s32 spawnChaserActor();
extern f32 D_80008DAC;
extern void *gGameState;
/* Spawns a chaser once the actor is high enough, advances its counter, and returns 2 or 1 when the game state asks to stop or the counter reaches 5. */ s32 func_80068B38(void *actor)
{
  if ((((*((const s32 *) (((char *) actor) + 0x88))) == 0) && ((*((const s32 *) (((char *) gGameState) + 0x74))) == 0)) && ((*((const f32 *) (((char *) actor) + 0xDC))) > 26.0f))
  {
    *((s32 *) (((char *) actor) + 0x88)) = 1;
    spawnChaserActor();
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0x50);
  }
  if (advanceAnimFrame(actor) != 0)
  {
    *((s32 *) (((char *) actor) + 0x88)) = (s32) ((*((const s32 *) (((char *) actor) + 0x88))) + 1);
  }
  if ((*((const s32 *) (((char *) gGameState) + 0x6C))) == 1)
  {
    *((s32 *) (((char *) gGameState) + 0x6C)) = 0;
    return 2;
  }
  return (*((const s32 *) (((char *) actor) + 0x88))) >= 5;
}



