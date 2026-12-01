#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80051640 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
u32 readSpStatusReg();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
/* Reads the SP status register; if the task yielded (bit 0x80), copies the signal bit into the task's flags at +4 and clears bit 1. Returns the signal bit. */ s32 func_8009CD00(void *task)
{
  s32 signalBit;
  u32 spStatus;
  spStatus = readSpStatusReg();
  signalBit = spStatus >> 8;
  signalBit = signalBit & 1;
  if (spStatus & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signalBit) & (~2));
  }
  return signalBit;
}

