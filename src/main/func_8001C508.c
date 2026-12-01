#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O1C508 {
    u8 pad0[0xBC];
    s32 fBC;
} O1C508;
s32 gameFlagOp(s32, u32);
void clearChainFlags(void);
O1C508 *findActorByKey(s32, s32);
extern s32 gChainResetPending;

/* Resets the flag chain when a later flag is set before its predecessors, and marks the keyed actor when flag 8 is set. */ void func_8001C508(void) {
    O1C508 *keyedActor;

    gChainResetPending = 0;
    if (gameFlagOp(0x100, 7) != 0) {
        if (gameFlagOp(0x100, 6) == 0) {
            clearChainFlags();
        }
    }
    if (gameFlagOp(0x100, 5) != 0) {
        if (gameFlagOp(0x100, 7) == 0) {
            clearChainFlags();
        }
        if (gameFlagOp(0x100, 6) == 0) {
            clearChainFlags();
        }
    }
    if (gameFlagOp(0x100, 8) != 0) {
        if (gameFlagOp(0x100, 5) == 0) {
            clearChainFlags();
        }
        if (gameFlagOp(0x100, 7) == 0) {
            clearChainFlags();
        }
        if (gameFlagOp(0x100, 6) == 0) {
            clearChainFlags();
        }
    }
    if (gameFlagOp(0x100, 8) != 0) {
        keyedActor = findActorByKey(0x1000, 0);
        if (keyedActor != NULL) {
            keyedActor->fBC = 1;
        }
    }
}

