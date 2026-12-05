#include "common.h"

/* Computes the 8-bit CRC of a 32-byte controller data block (plus one padding byte) using polynomial 0x85. */
s32 __osContDataCrc(u8 *data)
{
  u8 crc = 0;
  s32 byteIdx, bitIdx;
  u8 feedback;
  for (byteIdx = 0; byteIdx < 33; byteIdx++)
  {
    for (bitIdx = 7; bitIdx >= 0; bitIdx--)
    {
      feedback = (crc & 0x80) ? 0x85 : 0;
      crc <<= 1;
      if (byteIdx != 32)
      {
        crc |= (*data >> bitIdx) & 1;
      }
      crc ^= feedback;
    }
    data++;
  }
  return crc & 0xFF;
}
