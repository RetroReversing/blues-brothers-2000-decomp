#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 loadSoundEffect(s32);
s32 getImageAsset(s32);
void setTextColor(s32, s32, s32, s32);
void drawImage(s32, s32, s32, s32);
s32 tickActorTimerExpired(void *);
extern s32 gCamSpeedScale;

/* Per-frame cutscene fade: ramps the actor's alpha up to 255, draws the full-screen image, and calls its done callback when the timer ends or the fade reaches zero. */ void updateCutsceneFade(void *actor) {
    s32 alpha;
    s32 imageId;

    alpha = M2C_FIELD(actor, s32 *, 0x5C) + (M2C_FIELD(actor, s32 *, 0x70) * gCamSpeedScale);
    M2C_FIELD(actor, s32 *, 0x5C) = alpha;
    if (alpha >= 0x100) {
        M2C_FIELD(actor, s32 *, 0x5C) = 0xFF;
    }
    if (M2C_FIELD(actor, s32 *, 0x5C) < 0) {
        M2C_FIELD(actor, s32 *, 0x5C) = 0;
    }
    setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(actor, s32 *, 0x5C));
    imageId = loadSoundEffect(0x218);
    M2C_FIELD(actor, s32 *, 0x60) = imageId;
    drawImage(getImageAsset(imageId), 0, 0, 0);
    if ((tickActorTimerExpired(actor) != 0) || (M2C_FIELD(actor, s32 *, 0x5C) == 0)) {
        M2C_FIELD(actor, void (**)(void *), 0xA0)(actor);
    }
}
