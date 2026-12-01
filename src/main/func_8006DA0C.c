#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void heapFreeBlock(void *arg0);                         /* extern */
extern void *gGameState;
extern s32 D_800B83B4;

/* Per-frame stage check: while the actor's stage tag matches the current game state it stays live (a negative state is set to 4 to start it); once the stage has changed it frees the actor's heap block, bumps D_800B83B4, and returns 1 so the caller drops the actor. */
s32 func_8006DA0C(void *actor) {
    s32 heapBlock;

    if (M2C_FIELD(actor, s32 *, 0xBC) == M2C_FIELD(gGameState, s32 *, 0xBC)) {
        if (M2C_FIELD(actor, s32 *, 0x68) >= 0) {
            goto __shared_return_0;
        }
        M2C_FIELD(actor, s32 *, 0x68) = 4;
        __shared_return_0:
    return 0;
    }
    if (M2C_FIELD(actor, s32 *, 0x68) == -1) {
        heapBlock = M2C_FIELD(actor, s32 *, 0xC4);
        if (heapBlock != 0) {
            heapFreeBlock(heapBlock);
            M2C_FIELD(actor, s32 *, 0xC4) = 0;
        }
        D_800B83B4 += 1;
    }
    M2C_FIELD(actor, s32 *, 0x68) = -1;
    return 1;
}

