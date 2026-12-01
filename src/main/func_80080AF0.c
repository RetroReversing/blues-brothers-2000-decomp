#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 approachS32(M2C_UNK, s32, s32);               /* extern */
extern s32 gCamSpeedScale;
extern M2C_UNK drawFadeTextGfx;

/* Fades a text object's alpha up to 255 and then back down to 0, switching its draw callback on first run and calling its end callback when fully faded out. */ void func_80080AF0(void *fadeText) {
    s32 alphaOut;

    if (M2C_FIELD_PTR(fadeText, const s32 *, 0x7C) == 0) {
        M2C_FIELD(fadeText, s32 *, 0x7C) = 1;
        M2C_FIELD(fadeText, s32 *, 0x70) = 0xFF;
        M2C_FIELD(fadeText, s32 *, 0x68) = 0xF;
        M2C_FIELD(fadeText, s32 *, 0xC0) = 1;
        M2C_FIELD(fadeText, M2C_UNK **, 0x98) = &drawFadeTextGfx;
        return;
    }
    if (M2C_FIELD(fadeText, const s32 *, 0xC0) == 0) {
      s32 alpha;
        alpha = approachS32(0xFF, M2C_FIELD(fadeText, const s32 *, 0x70), gCamSpeedScale * 8);
        M2C_FIELD(fadeText, s32 *, 0x70) = alpha;
        if (alpha == 0xFF) {
            M2C_FIELD(fadeText, s32 *, 0xC0) = (s32) (M2C_FIELD(fadeText, const s32 *, 0xC0) + 1);
        }
    } else {
        alphaOut = approachS32(0, M2C_FIELD(fadeText, const s32 *, 0x70), gCamSpeedScale * 8);
        M2C_FIELD(fadeText, s32 *, 0x70) = alphaOut;
        if (alphaOut == 0) {
            M2C_FIELD(fadeText, M2C_UNK (**)(void *), 0xA0)(fadeText);
        }
    }
}

