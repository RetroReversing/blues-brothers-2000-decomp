#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK drawImageCentered(s32, f32, f32, f32);  /* extern */
extern f64 D_80009BB8;
extern f64 D_80009BC0;
extern f64 D_80009BC8;
extern s32 gPauseMenuActive;
extern f32 gFrameDeltaSec;
extern s32 gCamSpeedScale;

/* Per-frame update for a combo text effect: draws it at screen centre with a fading alpha, moves it along its path, and calls its kill handler when its life counter runs out. Skipped while the pause menu is open. */ void func_80087060(void *effect) {
    f32 temp_ft0_2;
    f32 temp_ft1;
    f64 temp_ft0;
    s32 life;
    s32 alpha;

    alpha = M2C_FIELD(effect, s32 *, 0x5C);
    if (alpha >= 0x100) {
        alpha = 0xFF;
    }
    if (gPauseMenuActive == 0) {
        setTextColor(0xFF, 0xFF, 0xFF, alpha);
        drawImageCentered(M2C_FIELD(effect, s32 *, 0x60), 160.0f, 120.0f, M2C_FIELD(effect, f32 *, 0x40));
        temp_ft0 = (f64) M2C_FIELD(effect, f32 *, 0x44);
        temp_ft1 = (f32) (((f64) M2C_FIELD(effect, f32 *, 0x40) - D_80009BB8) * D_80009BC0);
        temp_ft0_2 = (f32) (temp_ft0 + ((f64) gFrameDeltaSec * ((f64) temp_ft1 - (temp_ft0 * D_80009BC8))));
        life = M2C_FIELD(effect, s32 *, 0x5C) - (gCamSpeedScale * 4);
        M2C_FIELD(effect, s32 *, 0x5C) = life;
        M2C_FIELD(effect, f32 *, 0x48) = temp_ft1;
        M2C_FIELD(effect, f32 *, 0x44) = temp_ft0_2;
        M2C_FIELD(effect, f32 *, 0x40) = (f32) (M2C_FIELD(effect, f32 *, 0x40) + (gFrameDeltaSec * temp_ft0_2));
        if (life < 0) {
            M2C_FIELD(effect, M2C_UNK (**)(void *), 0xA0)(effect);
        }
    }
}

