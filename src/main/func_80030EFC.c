#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 isPakFlagSet(s32);
s32 advanceTableEntry(void *, s32);
extern s32 gPakInitWarning;
extern s32 gFontScale;
extern s32 gPadPressed;
extern s32 func_80023078;
extern s32 drawControllerPakMenu;
/* Controller Pak init menu update: once the pak check passes it advances the menu, or shows the init warning; it keeps drawControllerPakMenu as the draw callback and, when Start/A is pressed in state 0x10, moves back a few menu entries. */ /* Controller Pak init menu update: once the pak check passes it advances the menu, or shows the init warning; it then keeps drawControllerPakMenu as the draw callback and, on A or Start in state 0x10, returns to the previous screen. */ s32 func_80030EFC(void *menu)
{
  if ((*((s32 *) (((s8 *) menu) + 0x7C))) != 0)
  {
    if (isPakFlagSet(0) == 0)
    {
      if (gPakInitWarning == 0)
      {
        advanceTableEntry(menu, 1);
        return;
      }
      *((s32 *) (((s8 *) menu) + 0x7C)) = 0;

    gFontScale = 2;
    goto block_6;
    }
    
    *((s32 *) (((s8 *) menu) + 0x7C)) = 0;

    gFontScale = 2;
    goto block_6;
  }
  block_6:
  *((s32 **) (((s8 *) menu) + 0x98)) = &drawControllerPakMenu;

  if (gPadPressed & 0x9000)
  {
    switch (*((s32 *) (((s8 *) menu) + 0x78)))
    {
    case 0x10:
      *((s32 **) (((s8 *) menu) + 0x98)) = (s32 *) ((s8 *)&func_80023078 + 8);
      advanceTableEntry(menu, -7);
      gFontScale = 1;
      break;
    }
  }
}



