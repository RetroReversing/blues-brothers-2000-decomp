#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Skater {
    u8 pad0[0x70];
    s32 lane;
    u8 pad74[0x80 - 0x74];
    s32 startOffset;
} Skater;

extern s32 randomRange(s32, s32);
extern Skater *findActorByKey(s32, Skater *);
extern s32 gSplinePointCount[];

/* Picks a random start offset along the spline for a skater on a lane. Lanes pair up as odd/even neighbours; if the partner skater already has an offset, both reuse it so the pair starts together. */
void func_80078720(Skater *skater) {
    s32 offset;
    s32 partnerLane;
    Skater *other;

    offset = randomRange(0, (gSplinePointCount[skater->lane] - 1) * 100);
    if (skater->lane & 1) {
        partnerLane = skater->lane + 1;
    } else {
        partnerLane = skater->lane - 1;
    }
    for (other = findActorByKey(0x102F, NULL); other != NULL; other = findActorByKey(0x102F, other)) {
        if (other->lane == partnerLane) {
            if (other->startOffset != 0) {
                skater->startOffset = other->startOffset;
                return;
            }
            skater->startOffset = offset;
            other->startOffset = offset;
            return;
        }
    }
    skater->startOffset = offset;
}
