#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to guMtxXFML in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void func_800955C8(f32 *, s32 *);
void func_8009598C(void *, f32, f32, f32, f32 *, f32 *, f32 *);
/* Converts the fixed-point matrix to float, then transforms point (x, y, z) by it into outX/outY/outZ. */ void func_80095824(s32 *fixedMtx, f32 x, f32 y, f32 z, f32 *outX, f32 *outY, f32 *outZ) { f32 floatMtx[4][4]; func_800955C8(&floatMtx[0][0], fixedMtx); func_8009598C(floatMtx,x,y,z,outX,outY,outZ); }

