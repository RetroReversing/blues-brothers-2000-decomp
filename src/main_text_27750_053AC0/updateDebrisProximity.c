#include "common.h"

typedef struct Obj61 {
    u8 pad4[4];
    f32 x4;
    u8 pad8[4];
    f32 xC;
    u8 pad10[0x90];
    void (*fn)(struct Obj61 *);
    u8 padA4[0x1C];
    s32 xC0;
} Obj61;
Obj61 *findActorByKey(s32, Obj61 *);
f32 absF32(f32);

/* Flags the first actor with key 0x11E that is close to this debris piece
 * (horizontal x and vertical xC within a threshold), then runs the piece's
 * own update callback. */
void updateDebrisProximity(Obj61 *debris) {
    Obj61 *other;
    f32 threshold, dist, dist2;

    other = findActorByKey(0x11E, NULL);
    if (other != NULL) {
        threshold = *(f32 *)0x800089C0;
        do {
            absF32(debris->x4 - other->x4);
            dist = absF32(debris->xC - other->xC);
            if (dist < threshold) {
                if (dist < threshold) {
                    other->xC0 = 1;
                    break;
                }
            }
            other = findActorByKey(0x11E, other);
        } while (other != NULL);
    }
    debris->fn(debris);
}
