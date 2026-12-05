#include "common_local_source_158913790085.h"

f32 absF32(f32, void *);

extern void *gPlayerActor;
extern f64 D_80000808;

/* Returns 1 when the player is in state 0x2C and this actor's height (offset 8) is within 250 units of the player's, 0 otherwise. */ s32 isCameraAtDropHeight(void *actor)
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
