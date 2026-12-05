#include "common.h"

s32 findActorByKey(s32, s32);
f32 approachF32(f32, f32, f32);
extern f32 D_800008B0;
/* Eases actor->height toward actor->baseHeight + 300 by at most 45 units per call, skipped while actor key 0x101E is in the pool. */ unsigned long long approachActorOffset(void *actor)
{
  if (findActorByKey(0x101E, 0) == 0)
  {
    *((f32 *) (((char *) actor) + 8)) = approachF32(300.0f + (*((f32 *) (((char *) actor) + 0x44))), *((f32 *) (((char *) actor) + 8)), 45.0f);
  }
}
