#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 gContConnected[];
extern u8 D_8017DC50[];
extern u8 gContRecvBuf[];
extern u8 gContMode;
extern u8 D_8017DD50[];
void osRecvMesg(s32, s32, s32);
u8 func_8009EAC8(void *);
void contAcquire(void);
void contRelease(void);
void siPifTransfer(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads a 0x28-byte controller block into the alternate command buffer; returns 0 when ok, 4 on CRC failure, 5 when not connected. */ u32 func_800A1680(s32 *req)
{
  u8 block[0x28];
  u8 *cursor = gContRecvBuf;
  s32 i;
  u32 status;

  if (gContConnected[req[2]] == 0)
    return 5;
  contAcquire();
  gContMode = 3;
  siPifTransfer(1, D_8017DC50 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  siPifTransfer(0, cursor);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (i = 0; i < req[2]; i++)
      cursor++;
  }
  memcpy(block, cursor, 0x28);
  status = (block[2] & 0xC0) >> 4;
  if (status == 0 && func_8009EAC8(D_8017DD50) != block[0x26])
    status = 4;
  contRelease();
  return status;
}

