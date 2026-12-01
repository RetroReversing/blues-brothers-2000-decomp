#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern f64 dampTargetOffset;
extern f64 dampTargetScale;
extern f32 gFrameDeltaSec;
s32 tickActorTimerExpired();

/* Eases an actor's damped motion value toward a target derived from its position, integrates the position, and calls its done callback when its timer ends. */
void func_800538D4(void *actor_in) {
    void *actor = actor_in;
    f64 temp_ft0;
    f64 temp_ft1d;
    f32 temp_ft1;
    f32 temp_ft0_2;
    f32 temp_fv0;

    temp_ft1d = ((f64) (*(f32 *)((s8 *)actor + 0x40)) - dampTargetOffset) * dampTargetScale;
    temp_ft0 = (f64) (*(f32 *)((s8 *)actor + 0x44));
    temp_ft1 = (f32) temp_ft1d;
    temp_ft0_2 = (f32) (temp_ft0 + ((f64) gFrameDeltaSec * ((f64) temp_ft1 - temp_ft0)));
    temp_fv0 = (*(volatile f32 *)((s8 *)actor + 0x40)) + (gFrameDeltaSec * temp_ft0_2);
    (*(s32 *)((s8 *)actor + 0x34)) = (s32) temp_fv0;
    (*(s32 *)((s8 *)actor + 0x10)) = 0;
    (*(s32 *)((s8 *)actor + 0x18)) = 0;
    (*(f32 *)((s8 *)actor + 0x48)) = temp_ft1;
    (*(f32 *)((s8 *)actor + 0x44)) = temp_ft0_2;
    (*(f32 *)((s8 *)actor + 0x40)) = temp_fv0;
    (*(s32 *)((s8 *)actor + 0x38)) = ((*(s32 *)((s8 *)actor + 0x34)));
    (*(s32 *)((s8 *)actor + 0x3C)) = ((*(s32 *)((s8 *)actor + 0x34)));
    if (tickActorTimerExpired() != 0) {
        (*(s32 (**)(void *))((s8 *)actor + 0xA0))(actor);
    }
}
