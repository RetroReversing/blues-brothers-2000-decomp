#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to guMtxIdentF in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets a 4x4 float matrix to the identity: 1.0 on the diagonal, 0 elsewhere. */ /* Sets a 4x4 fixed-point-free float matrix to the identity: 1.0 on the diagonal, 0 elsewhere. */ void func_80095670(s32 *mf)
{
  s32 row;
  s32 col;
  s32 *elem;
  s32 *diagElem;
  f32 one;

  row = 0;
  one = 1.0f;
  diagElem = mf;
  do {
    col = 0;
    elem = mf;
    do {
      if (row == col) {
        *(f32 *)diagElem = one;
      } else {
        *elem = 0;
      }
      col++;
      elem++;
    } while (col < 4);
    diagElem += 5;
    row++;
    mf += 4;
  } while (row < 4);
}

