#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to aiDmaStart in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in aiDmaStart in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 audioBufferHalf;
extern s32 osVirtualToPhysical(s32);
extern s32 aiFifoFull(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA of len bytes from vaddr, alternating between the two buffer halves; returns -1 if the AI FIFO is full. */ s32 func_8009C8F0(s32 vaddr, s32 len)
{
  s32 bufferAddr = vaddr;
  s32 result;
  if (audioBufferHalf != 0)
  {
    bufferAddr -= 0x2000;
  }
  if (((vaddr + len) & 0x1FFF) == 0)
  {
    audioBufferHalf = 1; }
  else
  {
    audioBufferHalf = 0;
  }
  if (aiFifoFull() == 0)
  {
    result = osVirtualToPhysical(bufferAddr);
    AI_DRAM_ADDR = result;
    result = 0;
    AI_LEN = len;
    return result;
  }
  return -1;
}

