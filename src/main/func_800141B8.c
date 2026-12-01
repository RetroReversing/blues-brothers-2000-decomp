#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    f32 y8;
    u8 padC[4];
    s32 spinRate;
    s32 spinTimer;
} DebrisPiece;

void *spawnDebrisPiece(void);
s32 randomRange(s32, s32);
s32 setVelocityFromAngles(void *, s32);
extern f32 D_80000824;

/* Spawns a debris piece that spins at a random rate, flies off at a random angle, and starts at a raised height. */
s32 func_800141B8(void) {
    DebrisPiece *debris;

    debris = spawnDebrisPiece();
    debris->spinTimer = randomRange(0x2EE0, 0x3FFC);
    debris->spinRate = (s32) (randomRange(1, 8) << 0xD);
    setVelocityFromAngles(debris, randomRange(0x3E8, 0x3EA));
    debris->spinTimer = 0;
    debris->y8 = debris->y8 + D_80000824;
    return (s32) debris;
}
