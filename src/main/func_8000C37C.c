#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void *gPlayerActor;
/* Per-frame update that copies the player's position onto an effect, raising its height (y) by 100 units; also clears the player's field 0x68 to -1. */ /* Per-frame update that places an effect 100 units above the player, copying the player's x, z and the following word; also clears the player's field 0x68 to -1. */ void func_8000C37C(void *effect) {
    u8 __repair_frame[16];
    *(s32 *)((s8*)gPlayerActor + 0x68) = -1;
    *(f32 *)((s8*)effect + 4) = *(f32 *)((s8*)gPlayerActor + 4);
    *(f32 *)((s8*)effect + 8) = *(f32 *)((s8*)gPlayerActor + 8) + 100.0f;
    *(f32 *)((s8*)effect + 0xC) = *(f32 *)((s8*)gPlayerActor + 0xC);
    *(s32 *)((s8*)effect + 0x10) = *(s32 *)((s8*)gPlayerActor + 0x10);
}

