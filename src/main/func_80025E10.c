#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 waitPadReadLock();
s32 releasePadReadLock();
s32 osContGetReadData(s32 *);
s32 osContStartReadData(s32 *);
s32 osRecvMesg(s32 *, s32, s32);
extern s32 gPadJustPressed;
extern s32 gPfsMesgQueue;
extern s32 gPadPrevButtons;
extern s32 gPadHeld;
extern u8 gPadConnectedMask;
extern s32 gPadStickX;
extern s32 gPadStickY;
extern s32 gPadData;
inline static char *padEntry(int arg0)
{
  return (char *) ((s32 *) (((u8 *) (&gPadData)) + arg0));
}

/* Polls all four controller ports and updates each port's just-pressed, held
 * and stick values. Returns the connected-port mask. A negative mode returns 0
 * without polling. */
u8 func_80025E10(s32 mode)
{
  char *__repair_addr;
  s32 temp_v1;
  s32 port;
  u16 buttons;
  if (mode < 0)
  {
    return 0U;
  }
  waitPadReadLock();
  osContStartReadData(&gPfsMesgQueue);
  osRecvMesg(&gPfsMesgQueue, 0, 1);
  releasePadReadLock();
  osContGetReadData(&gPadData);
  do
  {
    
      port = 0;
    
  }
  while (0);
  do
  {
    {
      if ((((s32) gPadConnectedMask) >> port) & 1)
      {
        *((&gPadHeld) + port) |= *((u16 *) (padEntry(port * 6) + 0));
        buttons = *((u16 *) (padEntry(port * 6) + 0));
 loop_goto_1:
 {
 temp_v1 = buttons ^ (*((&gPadPrevButtons) + port));
 }
 if (0)
 {
     { goto loop_goto_1; }
 }
        *((&gPadPrevButtons) + port) = (s32) buttons;
        *((&gPadJustPressed) + port) |= temp_v1 & buttons;
        __repair_addr = padEntry(port * 6);
        *((&gPadStickX) + port) = (s32) (*((s8 *) (((char *) __repair_addr) + 2)));
        *((&gPadStickY) + port) = (s32) (*((s8 *) (padEntry(port * 6) + 3)));
      }
    }
    port += 1;
  }
  while (port < 4);
  return gPadConnectedMask;
}
