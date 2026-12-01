#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 lockPakAccess();
s32 unlockPakAccess();
s32 initMemPak(s32);
s32 encodeSaveString(s32);
s32 debugPrintf(s32 *);
s32 osPfsAllocateFile(s32 *, s32, s32, s32, s32 *, s32, s32 *);
s32 osPfsFindFile(s32 *, s32, s32, s32, s32 *, s32 *);
s32 osPfsReadWriteFile(s32 *, s32, s32, s32, s32, s32);
extern s32 D_80001110;
extern s32 D_80001114;
extern s32 gPakFs;
/* Writes save data to a controller pak file for the given slot (game code 0x3630, game ID 0x4E425045), creating the file when it does not exist; the size is rounded up to 256 bytes. Returns the written size, or 0 on failure. */ s32 func_80026464(s32 slot, s32 data, s32 size)
{
  s32 fileNo;
  s32 pfsStatus;
  u16 roundedSize;
  lockPakAccess();
  roundedSize = (size + 0xFF) & 0xFF00;
  size = roundedSize;
  initMemPak(1);
  pfsStatus = osPfsFindFile(&gPakFs, 0x3630, 0x4E425045, encodeSaveString(slot), &D_80001110, &fileNo);
  if (pfsStatus == 5)
  {
    if (osPfsAllocateFile(&gPakFs, 0x3630, 0x4E425045, encodeSaveString(slot), &D_80001110, size, &fileNo) == 9)
    {
      debugPrintf(&D_80001114);
    }
    pfsStatus = osPfsFindFile(&gPakFs, 0x3630, 0x4E425045, encodeSaveString(slot), &D_80001110, &fileNo);
    if (pfsStatus == 5)
    {
      unlockPakAccess();
      return 0;
    }
  }
  osPfsReadWriteFile(&gPakFs, fileNo, 1, 0, size, data);
  unlockPakAccess();
  return size;
}

