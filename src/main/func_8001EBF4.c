#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 D_800AB390;
extern s32 gRotMatCount;
extern s32 gRenderStateChanges[2];
extern s32 D_800BD6B8;
extern s32 D_800BD6BC;
extern s32 spriteVertCount;
extern s32 spriteVertBase;
extern s32 D_800CD0E8;
extern s32 D_800CD0EC;
extern s32 D_800CD0F0;
extern s32 D_800CD108[3];
/* Resets the per-frame render counters and sprite vertex budget (smaller when compact is set) before a frame's display list is built. */ void func_8001EBF4(s32 compactSpriteBudget) {
 s32 *stateWords; s32 defaultAlpha;
 D_800AB390 = -1; gRotMatCount = 0;
 if (compactSpriteBudget != 0) { spriteVertCount = 1000; } else { spriteVertCount = 2500; }
stateWords = D_800CD108;
defaultAlpha = 0xFF;
D_800CD0F0 = 0;
D_800BD6B8 = 0;
D_800BD6BC = 0;
do {
D_800CD0EC = 0;
stateWords[2] = defaultAlpha;
stateWords[1] = 0;
D_800CD0E8 = 0;
stateWords[0] = 0;
gRenderStateChanges[1] = 0;
} while (0);
{ s32 t = spriteVertCount; gRenderStateChanges[0] = 0; spriteVertBase = t; }
}

