#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 absF32(f32, void *);

extern void *gPlayerActor;
extern f64 D_80000808;

/* Returns 1 when the player is in state 0x2C and this actor's height (offset 8) is within 250 units of the player's, 0 otherwise. */ s32 func_80013784(void *actor)
{
    f32 heightDiff;

    if ((*((s32 *) (((char *) gPlayerActor) + 0xD0))) == 0x2C)
    {
        heightDiff = absF32((*((f32 *) (((char *) actor) + 8))) - (*((f32 *) (((char *) gPlayerActor) + 8))), gPlayerActor);
        if ((f64) heightDiff < D_80000808)
        {
            return 1;
        }
    }
    return 0;
}

