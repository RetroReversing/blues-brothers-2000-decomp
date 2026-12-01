#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[4];
    f32 x;
    f32 y;
    u8 pad_C[0x90];
    void *fn;
    u8 pad_A0[0x68];
} Ent8005F1B0;

typedef struct {
    u8 pad_0[4];
    f32 x;
    f32 y;
    u8 pad_C[4];
    s32 dir;
} Obj8005F1B0;

f32 absF32(f32);
extern Ent8005F1B0 *gActorPoolStart;
extern Ent8005F1B0 *gActorPoolEnd;
void updatePlatformActor();

/* Returns 1 if a platform actor is close to actor and actor faces toward it; 0 otherwise. */ /* Returns 1 if a platform actor is close to actor and actor faces away from it; 0 otherwise. */ s32 func_8005F1B0(Obj8005F1B0 *actor) {
    Ent8005F1B0 *pool;
    f32 dx;
    f32 ax;
    f32 ay;

    for (pool = gActorPoolStart; pool < gActorPoolEnd; pool++) {
        if (pool->fn == updatePlatformActor) {
            dx = actor->x - pool->x;
            ax = absF32(dx);
            ay = absF32(actor->y - pool->y);
            if (ax < 250.0f && ay < 500.0f) {
                if (dx > 0.0f) {
                    if (actor->dir == -0x4000) {
                        return 1;
                    }
                } else if (actor->dir == 0x4000) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

