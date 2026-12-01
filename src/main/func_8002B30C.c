#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 spawnSizedSpriteEffect(s32, s32, s32, s32, s32, s32);
inline static s32 *actorScaleField(void *actor)
{
  return (s32 *) (((char *) actor) + 0x78);
}

/* Spawns a sprite effect at the actor's position, with the actor's kind, scale (x100) and life. */
void func_8002B30C(void *actor)
{
  spawnSizedSpriteEffect((s32) (*((f32 *) (((char *) actor) + 4))), (s32) (*((f32 *) (((char *) actor) + 8))), (s32) (*((f32 *) (((char *) actor) + 0xC))), *((s32 *) (((char *) actor) + 0x74)), (*actorScaleField(actor)) * 0x64, *((s32 *) (((char *) actor) + 0x70)));
}

