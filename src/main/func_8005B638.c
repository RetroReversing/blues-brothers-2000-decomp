#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 approachF32(f32, f32, f32);
void actorSetAnimIfChanged(void *, s32, s32);
void actorStateChase(void);

/* Raises the actor toward height 180 at 45 per step; once it is high enough it releases its linked actor and switches to chase. */ s32 func_8005B638(void *actor) {
    void *linked;

    *(s32 *)((s8 *)actor + 0x10) = 0x8000;
    if (*(s32 *)((s8 *)actor + 0x7C) == 0) {
        *(s32 *)((s8 *)actor + 0x7C) = 1;
        actorSetAnimIfChanged(actor, 0xC7, 0x120);
    }
    *(f32 *)((s8 *)actor + 0xC) = approachF32(180.0f, *(f32 *)((s8 *)actor + 0xC), 45.0f);
    linked = *(void **)((s8 *)actor + 0xA8);
    if (linked != NULL && *(f32 *)((s8 *)actor + 0xC) < *(f32 *)((s8 *)linked + 0xC) - 50.0f) {
        *(s32 *)((s8 *)linked + 0xC0) = 2;
        *(void **)((s8 *)actor + 0xA8) = NULL;
    }
    if (*(f32 *)((s8 *)actor + 0xC) <= 180.0f) {
        *(void **)((s8 *)actor + 0xD8) = actorStateChase;
        *(s32 *)((s8 *)actor + 0x7C) = 0;
    }
}

