#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 drawDebugChar(s32, s32);
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern CursorRec8 *D_80177E18;
/* Draws a NUL-terminated debug string one character at a time, then appends a pipe-sync command to the debug display list. */ void func_8002889C(u8 *text)
{
  s32 isFirstChar;
  unsigned char ch;
  u8 *cursor;
  CursorRec8 *gfx;
  cursor = text;
  isFirstChar = 1;
  loop_1:
  ch = (*cursor) & 0xFF;

  cursor += 1;
  if (ch != 0)
  {
    drawDebugChar(ch, isFirstChar);
    isFirstChar = 0;
    goto loop_1;
  }
  gfx = D_80177E18++;
  gfx->w0 = 0xE7000000;
  gfx->w1 = 0;
}



