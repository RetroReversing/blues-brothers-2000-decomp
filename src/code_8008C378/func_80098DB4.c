#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80045894 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 alFilterNew(void *a0, void *fn2, void *fn3, s32 n4);
s32 func_8009BA60(s32, s32, s32, s32, s32);
extern void *func_80098FF0;
extern void *func_800997D0;

/* Initializes a new audio load object: sets up its base, allocates two buffers of size bytes, runs initFn on the embedded field, and clears the state fields. */
void func_80098DB4(void *load, s32 (*initFn)(void *), s32 size) {
    alFilterNew(load, &func_80098FF0, &func_800997D0, 0);
    *(s32 *)((s8 *)load + 0x14) = func_8009BA60(0, 0, size, 1, 0x20);
    *(s32 *)((s8 *)load + 0x18) = func_8009BA60(0, 0, size, 1, 0x20);
    *(s32 *)((s8 *)load + 0x30) = initFn((s8 *)load + 0x34);
    *(s32 *)((s8 *)load + 0x3C) = 0;
    *(s32 *)((s8 *)load + 0x40) = 1;
    *(s32 *)((s8 *)load + 0x44) = 0;
}

