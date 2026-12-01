#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj { u8 p0[0xD0]; s32 fD0; u8 p1[8]; f32 fDC; } Obj;
extern Obj *gPlayerActor;
/* Returns 1 when the player is in state 0x1E and above the 18-unit height threshold; otherwise 0. */ s32 func_800137F8(void) {
    s32 result; Obj *player = gPlayerActor; if (player->fD0 != 0x1E) { return 0; } result = 0; if (!(player->fDC < 18.0f)) result = 1; return result;
}

