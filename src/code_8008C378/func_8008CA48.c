#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80088008 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct S8CA48 {
    u8 pad00[0x34];
    s32 pos_z;
    s32 pos_y;
    u8 pad3C[0x44];
    s32 base_x;
    u8 pad84[4];
    s32 base_z;
    s32 base_y;
    u8 pad90[0x12];
    s16 dirty_y;
    s16 dirty_z;
} S8CA48;

/* Reads a 6-byte packed position from the stream: X is 16 bits (high byte first), Y and Z are 16-bit big-endian offsets. Stores Y and Z in the actor and returns the new X. */
s32 func_8008CA48(S8CA48 *actor, u8 *stream)
{
    s32 xHi, yLo, xLo, yHi, zHi, zLo, x, y;

    xHi = *stream++;
    xLo = *stream++;
    yHi = *stream++;
    yLo = *stream++;
    actor->dirty_y = 1;
    y = yHi << 8;
    y += yLo;
    actor->pos_y = actor->base_y + y;
    zHi = *stream++;
    zLo = *stream++;
    y = zHi << 8;
    y += zLo;
    actor->dirty_z = 1;
    actor->pos_z = actor->base_z + y;
    x = xHi << 8;
    x += xLo;
    return actor->base_x + x;
}
