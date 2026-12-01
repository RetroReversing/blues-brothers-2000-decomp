#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK advanceTableEntry(void *, M2C_UNK);             /* extern */
M2C_UNK gameplayStateInit(void *);                      /* extern */
s32 updateLevelEndScroll(void *);                          /* extern */
extern s32 gSaveCharacter;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern M2C_UNK func_80023078;

/* Level-end state step: clears the fog colour, then either restarts gameplay (when the restart latch at +0x7C is set), or runs the level-end camera scroll and advances to the next table entry once it finishes. */ void func_8003130C(void *actor) {
    gFogColorB = 0x40;
    gFogColorR = 0;
    gFogColorG = 0;
    if (gSaveCharacter & 0x1000) {
        gSaveCharacter &= 0xFFF;
        goto block_5;
    }
    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 0;
        M2C_FIELD(actor, void **, 0x98) = (void *) (&func_80023078 + 2);
        gameplayStateInit(actor);
        return;
    }
    if (updateLevelEndScroll(actor) != 0) {
block_5:
        advanceTableEntry(actor, 1);
    }
}

