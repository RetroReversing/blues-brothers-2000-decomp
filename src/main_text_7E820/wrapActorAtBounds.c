#include "common_local_source_158913791517.h"

typedef struct Obj {
    f32 x00;
    f32 x;      /* 0x04 */
    f32 y;
    f32 z;      /* 0x0C */
    u8 pad10[0x30];
    f32 x40;    /* 0x40 */
    f32 x44;
    f32 x48;    /* 0x48 */
} Obj;

/* Returns 1 and resets the actor to its home x/z when it is more than 4400 units from the origin in the x/z plane, otherwise returns 0. */ s32 wrapActorAtBounds(Obj *actor) {
    if (sqrtf(actor->x * actor->x + actor->z * actor->z) > 4400.0f) {
        actor->x = actor->x40;
        actor->z = actor->x48;
        return 1;
    }
    return 0;
}
