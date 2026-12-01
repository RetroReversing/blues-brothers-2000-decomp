#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 mat3RotateX();
s32 mat3RotateY();
s32 mat3RotateZ();
s32 mat3Identity();
s32 mtxRotateX(s32 *, s32 *, f32);
s32 mtxRotateY(s32 *, s32 *, f32);
s32 mtxRotateZ(s32 *, s32 *, f32);
s32 mtxIdentity3();
s32 setupCameraViewMatrices(f64, f64, f64);
extern f64 D_80000E70;
extern s32 D_800CD120;
extern s32 gCameraMtx;
extern s32 D_80177E28;
/* Builds the camera view matrix from the camera's 16-bit X/Y/Z angles (converted to radians) and its position. */ void func_8001FF64(void *cam)
{
  char baseMtx[0x28];
  char tmpMtx[0x28];
  char rotMtx[0x28];
  char tmpMtx2[0x28];
  f32 rollRad;
  f32 yawRad;
  f32 pitchRad;
  *((s32 *) (((char *) cam) + 0x10)) = (s32) (*((u16 *) (((char *) cam) + 0x12)));
  *((s32 *) (((char *) cam) + 0x14)) = (s32) (*((u16 *) (((char *) cam) + 0x16)));
  mat3Identity(baseMtx);
  mat3RotateZ(tmpMtx, baseMtx, *((s32 *) (((char *) cam) + 0x18)));
  mat3RotateX(baseMtx, tmpMtx, *((s32 *) (((char *) cam) + 0x14)));
  mat3RotateY(&D_80177E28, baseMtx, -(*((s32 *) (((char *) cam) + 0x10))));
  pitchRad = (f32) (*((s32 *) (((char *) cam) + 0x10)));
  pitchRad = (f32) (((f64) pitchRad) * D_80000E70);
  yawRad = (f32) (*((s32 *) (((char *) cam) + 0x14)));
  yawRad = (f32) (((f64) yawRad) * D_80000E70);
  rollRad = (f32) (*((s32 *) (((char *) cam) + 0x18)));
  rollRad = (f32) (((f64) rollRad) * D_80000E70);
  mtxIdentity3(rotMtx);
  mtxRotateZ(tmpMtx2, rotMtx, rollRad);
  mtxRotateX(rotMtx, tmpMtx2, yawRad);
  mtxRotateY(&gCameraMtx, rotMtx, -pitchRad);
  mtxIdentity3(rotMtx);
  mtxRotateZ(tmpMtx2, rotMtx, -rollRad);
  mtxRotateX(rotMtx, tmpMtx2, -yawRad);
  mtxRotateY(&D_800CD120, rotMtx, pitchRad);
  setupCameraViewMatrices((f64) (*((f32 *) (((char *) cam) + 4))), (f64) (*((f32 *) (((char *) cam) + 8))), (f64) (*((f32 *) (((char *) cam) + 0xC))));
}

