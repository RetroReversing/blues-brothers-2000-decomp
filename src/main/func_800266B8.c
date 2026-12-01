#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 lockPakAccess();
s32 unlockPakAccess();
s32 encodeSaveString(s32);
s32 memsetBytes(s32, s32, s32);
s32 osPfsFindFile(s32 *, s32, s32, s32, s32 *, s32 *);
s32 osPfsReadWriteFile(s32 *, s32, s32, s32, s32, s32);
extern s32 D_80001110;
extern s32 gPakFs;
/* Looks up the save file for slot in the controller pak and, if it exists, fills buf with 0x2A and reads size bytes into it; returns size on success or 0 if the file is missing. */ s32 func_800266B8(s32 slot, s32 buf, s32 size)
{
  s32 result;
  s32 fileNo;
  lockPakAccess();
  if (osPfsFindFile(&gPakFs, 0x3630, 0x4E425045, encodeSaveString(slot), &D_80001110, &fileNo) != 5)
  {
    memsetBytes(buf, 0x2A, size);
    osPfsReadWriteFile(&gPakFs, fileNo, 0, 0, size, buf);
    unlockPakAccess();
    do
    {
      result = size;
    }
    while (0);
  }
  else
  {
    unlockPakAccess();
    result = 0;
  }
  return result;
}



