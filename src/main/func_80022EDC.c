#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void mat3Multiply(s32 *, s32 *, s32 *);
extern s32 D_80177E28;

/* Builds an N64 Mtx: the integer half (rotation and translation) followed by the fractional half, optionally pre-multiplied by the base matrix. */ void func_80022EDC(s16 *out, s32 *rotMtx, s32 useBase, f32 *trans) {
    s32 tmp[9];
    s32 pad[10];
    s32 transInt[3];
    s32 *src;

    transInt[0] = trans[0];
    transInt[1] = trans[1];
    transInt[2] = trans[2];
    src = tmp;
    if (useBase != 0) {
        mat3Multiply(src, &D_80177E28, rotMtx);
    } else {
        src = rotMtx;
    }
    out[0] = src[0] >> 15;
    out[1] = src[3] >> 15;
    out[2] = src[6] >> 15;
    out[3] = 0;
    out[4] = src[1] >> 15;
    out[5] = src[4] >> 15;
    out[6] = src[7] >> 15;
    out[7] = 0;
    out[8] = src[2] >> 15;
    out[9] = src[5] >> 15;
    out[10] = src[8] >> 15;
    out[11] = 0;
    out[12] = transInt[0];
    out[13] = transInt[1];
    out[14] = transInt[2];
    out[15] = 1;
    out += 16;
    out[0] = (src[0] & 0xFFFF) << 1;
    out[1] = (src[3] & 0xFFFF) << 1;
    out[2] = (src[6] & 0xFFFF) << 1;
    out[3] = 0;
    out[4] = (src[1] & 0xFFFF) << 1;
    out[5] = (src[4] & 0xFFFF) << 1;
    out[6] = (src[7] & 0xFFFF) << 1;
    out[7] = 0;
    out[8] = (src[2] & 0xFFFF) << 1;
    out[9] = (src[5] & 0xFFFF) << 1;
    out[10] = (src[8] & 0xFFFF) << 1;
    out[11] = 0;
    out[12] = 0;
    out[13] = 0;
    out[14] = 0;
    out[15] = 0;
}

