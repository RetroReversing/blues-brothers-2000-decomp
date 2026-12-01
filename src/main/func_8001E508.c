#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 updateActorPlatformOffset(void *);
s32 randomRange(s32, s32);
s32 syncActorPrevPos(void *);
s16 fixedSin(s32);
extern unsigned int gTextWaveTime;
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg1 * arg0;
}

/* Bobs the actor on the shared wave time around its starting height; on first use it
 * picks a random phase and remembers that height. */
void func_8001E508(void *actor)
{
  if ((*((s32 *) (((char *) actor) + 0x7C))) == 0)
  {
    *((s32 *) (((char *) actor) + 0)) = 0x10E;
    *((s32 *) (((char *) actor) + 0x8C)) = randomRange(0, 0xFFFF);
    *((s32 *) (((char *) actor) + 0x7C)) = 1;
    *((f32 *) (((char *) actor) + 0x100)) = (f32) (*((f32 *) (((char *) actor) + 8)));
  }
  syncActorPrevPos(actor);
  *((f32 *) (((char *) actor) + 8)) = (f32) (((f32) (((s32) inline_fn(fixedSin(((*((u16 *) (((char *) actor) + 0x8E))) + (gTextWaveTime * 0x64)) & 0xFFFF) * 0x32, *((s32 *) (((char *) actor) + 0x70)))) >> 0xF)) + (*((f32 *) (((char *) actor) + 0x100))));
  updateActorPlatformOffset(actor);
}
