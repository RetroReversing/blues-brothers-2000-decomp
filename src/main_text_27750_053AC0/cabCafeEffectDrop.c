#include "common_local_source_158913791214.h"

f32 approachF32(f32, f32, f32);
extern s32 gCamSpeedScale;

/* Per-frame callback for the cab-cafe image effect: moves its y toward 150 at a speed set by gCamSpeedScale. */ void cabCafeEffectDrop(void *effect) {
    *(f32 *)((s8 *)effect + 8) = approachF32(150.0f, *(f32 *)((s8 *)effect + 8), (f32) (gCamSpeedScale * 10));
}
