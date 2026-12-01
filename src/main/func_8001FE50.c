#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 setSpriteRenderState();
s32 buildObjectMatrix(void *, s32 *, s32);
s32 mat3RotateX(s32 *, s32 *, s32);
s32 mat3RotateY(s32 *, s32 *, s32);
s32 mat3RotateZ(s32 *, s32 *, s32);
s32 mat3Identity(s32 *);
s32 setRenderState(s32, s32 *);
s32 buildLightDisplayList(s32);
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern CursorRec8 *D_80177E18;
typedef struct { s32 v; } Field_s32;
/* Builds the object's transform matrix, adds its light list and render-mode commands when flagged, then appends a display-list call to the object's own list. */ s32 func_8001FE50(void *obj)
{
  int __repair_constant = 8;
  volatile unsigned char pad[9];
  char scratchA[0x28];
  char scratchB[0x28];
  CursorRec8 *dl;
  CursorRec8 *modeCmd;
  s32 lightList;
  setSpriteRenderState();
  do
  {
    mat3Identity(scratchA);
  }
  while (0);
  do
  {
    mat3RotateY(scratchB, scratchA, (((Field_s32 *) (((char *) obj) + 0x10))->v));
  }
  while (0);
  mat3RotateX(scratchA, scratchB, (((Field_s32 *) (((char *) obj) + 0x14))->v));
  do
  {
    do
    {
      mat3RotateZ(scratchB, scratchA, (((Field_s32 *) (((char *) obj) + 0x18))->v));
    }
    while (0);
  }
  while (0);
  do
  {
    buildObjectMatrix(obj, scratchB, 0);
  }
  while (0);
  if (((((Field_s32 *) (((char *) obj) + 0x58))->v)) & 1)
  {
    lightList = (((Field_s32 *) (((char *) obj) + 0xE8))->v);
    if (lightList != 0)
    {
      buildLightDisplayList(lightList);
    }
  }
  if ((((s32) ((((Field_s32 *) (((char *) obj) + 0x58))->v))) >> 2) & 1)
  {
    modeCmd = D_80177E18++;
    (modeCmd->w0) = 0xE200001C;
    (modeCmd->w1) = 0x552048;
  }
  dl = D_80177E18++;
  (dl->w0) = 0xDE000000;
  (dl->w1) = (s32) ((((Field_s32 *) (((char *) obj) + 0xE4))->v));
  setRenderState(-1, dl);
  return 1;
}



