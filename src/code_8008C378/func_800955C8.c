#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to guMtxL2F in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a 4x4 fixed-point matrix in the libultra layout to floats; each 16.16 value is scaled by 1/65536. */ void func_800955C8(f32 *mf, s32 *l)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 v0;
    s32 v1;
    s32 *intPart;
    u16 *fracPart;
    f32 *dst;

    fracPart = (u16 *) ((char *) l + 0x20);
    row = 0;
    intPart = l;
    do {
        col = 0;
        dst = mf;
        do {
            v0 = (*intPart & 0xFFFF0000) | fracPart[0];
            sp0 = v0;
            v1 = ((*intPart << 0x10) & 0xFFFF0000) | fracPart[1];
            sp4 = v1;
            dst[0] = (f32) v0 * 0.000015258789f;
            dst[1] = (f32) v1 * 0.000015258789f;
            col += 1;
            fracPart += 2;
            intPart += 1;
            dst += 2;
        } while (col < 2);
        row += 1;
        mf += 4;
    } while (row < 4);
}

