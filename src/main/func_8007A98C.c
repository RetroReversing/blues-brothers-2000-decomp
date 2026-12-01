#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
f32 actorDistToCamTarget(void *, void *);                  /* extern */
f32 findFloorHeight();                                /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
M2C_UNK playShackDialog(void *);                      /* extern */
M2C_UNK playShackSwampDialogOnce(void *);                      /* extern */
extern f32 D_80009498;

/* Snaps the NPC to the floor and sets its state from the story flag; when the player comes within 300 units it plays its talk animation and sets the dialog flag, otherwise it idles. */ void func_8007A98C(void *npc) {
    s32 storyDone;
    s32 state;

    M2C_FIELD(npc, f32 *, 8) = findFloorHeight();
    storyDone = gameFlagOp(0x100, 0x1E);
    do { do { state = 3; } while (0); } while (0);
    if (storyDone == 0) {
        do { do { do { do { state = -1; } while (0); } while (0); } while (0); } while (0);
    }
    do { M2C_FIELD(npc, s32 *, 0x68) = state; } while (0);
    if (actorDistToCamTarget(npc, npc + 0x10) < D_80009498) {
        actorSetAnimIfChanged(npc, 0x6A, 0x100);
        setStoryDialogFlag(0x55D);
        if (storyDone != 0) {
            playShackSwampDialogOnce(npc);
        } else {
            playShackDialog(npc);
        }
    } else {
        actorSetAnimIfChanged(npc, 0x69, 0x100);
        M2C_FIELD(npc, s32 *, 0x88) = 0;
    }
    animStepKeys(npc);
}

