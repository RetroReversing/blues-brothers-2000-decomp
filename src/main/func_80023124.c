#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void debugPrintf();
extern char D_80000F00[];
extern u32 gObjPoolLimit;
extern s32 gObjPoolUsed;
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
extern u32 gObjPoolMaxEnd;
/* Finds the first free 0x108-byte slot in the object pool, extending the pool end when needed, and returns it; prints a warning when the pool is full. */ u32 func_80023124(void)
{
  u32 newEnd;
  u32 slot;
  u32 poolLimit;
  u32 poolEndAddr;
  slot = gActorPoolStart;
  if (((u32) gActorPoolEnd) >= slot)
  {
    for (;;)
    {
      if ((*((s32 *) slot)) != 0)
      {
        slot += 0x108;
        if (((u32) gActorPoolEnd) < slot)
        {
        }
        else
        {
          continue;
        }
      }
      break;
    }

  }
  if (slot >= ((u32) gActorPoolEnd))
  {
    newEnd = slot + 0x108;
    gActorPoolEnd = newEnd;
    if (((u32) gObjPoolMaxEnd) < newEnd)
    {
      gActorPoolEnd = gObjPoolMaxEnd;
      gObjPoolUsed -= 1;
    }
    *((s32 *) gActorPoolEnd) = 0;
  }
  poolEndAddr = (u32) gActorPoolEnd;
  poolLimit = (u32) gObjPoolLimit;
  if (poolEndAddr >= poolLimit)
  {
    debugPrintf(D_80000F00, 0x190);
  }
  gObjPoolUsed += 1;
  return slot;
}


