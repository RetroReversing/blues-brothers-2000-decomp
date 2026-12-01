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

s32 isPickupGroupComplete(s32);                         /* extern */
s32 findActorByKey(s32, s32);                /* extern */
s32 loadSoundByIndex(s32);                         /* extern */
f32 actorDistToCamTarget(void *, void *);                  /* extern */
s32 setScreenFade(s32, s32);            /* extern */
s32 animStepKeys(void *);                      /* extern */
s32 setStoryDialogFlag(s32);                     /* extern */
s32 startStoryDialog(s32, s32 *, void *);          /* extern */
s32 updateDistanceCull();                                /* extern */
extern s32 D_8000837C;
extern s32 D_80008384;
extern s32 D_8000838C;
extern f32 D_80008394;
extern s32 updateFadeOutTransition;

/* Steps an NPC's dialogue stage (0x7C) while the player is in range, starting the matching story dialogue lines. */ void func_80056140(void *npc) {
    f32 distToTarget;
    s32 dialogTag;
    s32 stage;

    if (updateDistanceCull() == 0) {
        animStepKeys(npc);
        distToTarget = actorDistToCamTarget(npc, npc + 0x10);
        dialogTag = loadSoundByIndex(0xE75);
        stage = (*(s32 *)((s8 *)npc + 0x7C));
        switch (stage) {                          /* irregular */
        case 0:
            if (distToTarget < D_80008394) {
                setStoryDialogFlag(0x561);
                if (startStoryDialog(dialogTag, &D_8000837C, npc) != 0) {
                    (*(s32 *)((s8 *)npc + 0x7C)) = 1;
                    return;
                }
                return;
            }
            break;
        case 1:
            if (findActorByKey(0x801, 0) == 0) {
                if (isPickupGroupComplete(1) != 0) {
                    do { do { startStoryDialog(dialogTag, &D_80008384, npc); } while (0); } while (0);
                    (*(s32 *)((s8 *)npc + 0x7C)) = 2;
                    return;
                }
                do { do { startStoryDialog(dialogTag, &D_8000838C, npc); } while (0); } while (0);
                (*(s32 *)((s8 *)npc + 0x7C)) = 3;
                return;
            }
            break;
        case 2:
            if (findActorByKey(0x801, 0) == 0) {
                (*(s32 *)((s8 *)npc + 0x7C)) = 4;
                return;
            }
            break;
        case 3:
            if (findActorByKey(0x801, 0) == 0) {
                (*(s32 **)((s8 *)npc + 0x9C)) = &updateFadeOutTransition;
                setScreenFade(1, 0);
                (*(s32 *)((s8 *)npc + 0x70)) = 2;
            }
            break;
        }
    }
}

