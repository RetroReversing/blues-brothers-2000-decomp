#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3i_7DDB8;

s32 approachS32(s32, s32, s32);
void setSparkKeyColor(void *, s32, s32, s32, s32);

/* Steps cur toward target by 2 units per axis and updates the actor's spark effect at cur. Returns 1 when cur reaches target or the actor has no effect. */ s32 func_8007DDB8(void *actor, Vec3i_7DDB8 *cur, Vec3i_7DDB8 *target) {
    void *effect = *(void **)((u8 *)actor + 0xE8);

    if (effect == NULL) {
        return 1;
    }
    setSparkKeyColor(effect, 0, cur->x, cur->y, cur->z);
    setSparkKeyColor(effect, 0, cur->x, cur->y, cur->z);
    cur->x = approachS32(target->x, cur->x, 2);
    cur->y = approachS32(target->y, cur->y, 2);
    cur->z = approachS32(target->z, cur->z, 2);
    if (cur->x == target->x && cur->y == target->y && cur->z == target->z) {
        return 1;
    }
    return 0;
}

