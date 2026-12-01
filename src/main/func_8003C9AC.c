#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    u8 pad_4[0x8C];
    s32 f90;
    u8 pad_94[8];
    void (*f9C)();
    u8 pad_A0[0x30];
    s32 fD0;
} Player3C9AC;

extern Player3C9AC *gPlayerActor;
void updatePlayerControl();

/* Returns 1 if the player is in normal control and not in the excluded states selected by the flags; 0 otherwise. */ s32 func_8003C9AC(s32 arg0, s32 skipAnimB, s32 requireF90, s32 skipAnimA) {
    if (gPlayerActor->state != 3) {
        return 0;
    }
    if (gPlayerActor->f9C != updatePlayerControl) {
        return 0;
    }
    if (skipAnimB != 0 && gPlayerActor->fD0 == 0xB) {
        return 0;
    }
    if (requireF90 != 0 && gPlayerActor->f90 == 0) {
        return 0;
    }
    if (skipAnimA != 0 && gPlayerActor->fD0 == 0x1A) {
        return 0;
    }
    return 1;
}

