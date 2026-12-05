#include "common.h"

s32 signS32(s32);
int abs(int);
/* Moves current toward target by at most maxStep and returns the new value. */ s32 approachS32(s32 current, s32 target, s32 maxStep) {
    s32 dir;
    s32 delta;

    delta = current - target;
    dir = signS32(delta);
    delta = abs(delta);
    if (maxStep < delta) {
        delta = maxStep;
    }
    return target + (dir * delta);
}
