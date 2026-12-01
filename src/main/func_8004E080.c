#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj(s32, s32, s32, s32);
s32 setPathPoints(void *, s32, s32, s32);
extern s32 freePathEffect;

/* Spawns effect object type 1 at the position given by pos (x, y, z at offsets
 * 4, 8, 0xC), or at the origin when pos is NULL. Sets the object's update
 * callback at 0xA0, then sets its path points from a1..a3. Returns the object. */
void *func_8004E080(const void *pos, s32 a1, s32 a2, s32 a3) {
    s32 x;
    s32 y;
    s32 z;
    void *effect;

    if (pos != NULL) {
        x = (s32) *(const f32 *)((const s8 *)pos + 4);
        y = (s32) *(const f32 *)((const s8 *)pos + 8);
        z = (s32) *(const f32 *)((const s8 *)pos + 0xC);
        effect = spawnEffectObj(1, x, y, z);
    } else {
        x = 0;
        y = 0;
        z = 0;
        effect = spawnEffectObj(1, x, y, z);
    }

    *(s32 *)((s8 *)effect + 0xA0) = (s32)&freePathEffect;
    setPathPoints(effect, a1, a2, a3);
    return effect;
}
