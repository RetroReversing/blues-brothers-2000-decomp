#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gCamSpeedScale;
extern char gComboSlots[];
inline static s16 inline_fn(void *arg0)
{
  return *((s16 *) (((char *) arg0) + 0x18));
}

/* Eases one combo slot's value at +0x18 toward its rest point 0x80, moving by gCamSpeedScale * 3 per frame. */
void func_8008203C(s32 player, s32 slot)
{
  int __repair_constant = 0x80;
  s16 value;
  s16 newValueDown;
  s16 newValueUp;
  void *slotEntry;
  s32 offset;
  char *__base_D_801719E0;
  __base_D_801719E0 = gComboSlots;
  {
    offset = (slot * 2) + (player * 0x28);
    slotEntry = offset + __base_D_801719E0;
    value = (s16) (*((s16 *) (((char *) slotEntry) + 0x18)));
  }
  if (value != 0x80)
  {
    if (value >= 0x81)
    {
      newValueDown = ((u16) (s16) (*((s16 *) (((char *) slotEntry) + 0x18)))) - (gCamSpeedScale * 3);
      *((s16 *) (((char *) slotEntry) + 0x18)) = newValueDown;
      if (newValueDown < 0x80)
      {
        *((s16 *) (((char *) slotEntry) + 0x18)) = 0x80;
        goto block_4;
      }
    }
    else
    {
      block_4:
      if ((s16) (*((s16 *) (((char *) slotEntry) + 0x18))) < 0x80)
      {
        newValueUp = ((u16) (s16) (*((s16 *) (((char *) slotEntry) + 0x18)))) + (gCamSpeedScale * 3);
        *((s16 *) (((char *) slotEntry) + 0x18)) = newValueUp;
        if (newValueUp >= 0x81)
        {
          *((s16 *) (((char *) slotEntry) + 0x18)) = 0x80;
        }
      }

    }
  }
}

