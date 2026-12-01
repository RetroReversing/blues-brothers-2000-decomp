#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 tickActorTimerExpired(void *);                          /* extern */
extern s32 gTextWaveTime;
extern s32 gPadPressed;
extern s32 gStickX;
extern s32 gStickY;

typedef struct { unsigned char pad[120]; int value; } __repair_field_78;
/* Moves a menu cursor with the stick or D-pad, keeping it within 0..count-1; repeats while held. Same logic as updateMenuScroll. */
void func_80031B54(void *arg0, s32 arg1) {
    s32 var_v0;
    s32 absStickX;

    absStickX = (gStickX >= 0) ? gStickX : -gStickX;
    if (absStickX < 0x14) {
        s32 var_v0_2_a1;
        var_v0_2_a1 = gStickY;
        if (var_v0_2_a1 < 0) {
            var_v0_2_a1 = -var_v0_2_a1;
        }
        if (var_v0_2_a1 < 0x14) {
            (*(s32 *)((s8 *)arg0 + 0x64)) = 0;
        }
    }
    if (tickActorTimerExpired(arg0) != 0) {
        (*(s32 *)((s8 *)arg0 + 0x64)) = 0;
        if (!(gPadPressed & 0x800)) {
            if (gStickY >= 0x1F) {
                goto block_11;
            }
        } else {
block_11:
            (*(s32 *)((s8 *)arg0 + 0x64)) = 0x19;
            { (((__repair_field_78 *)arg0)->value) = (s32) ((((__repair_field_78 *)arg0)->value) - 1); }
            (*(s32 *)((s8 *)arg0 + 0x8C)) = (s32) gTextWaveTime;
        }
        if ((gPadPressed & 0x400) || (gStickY < -0x1E)) {
            (*(s32 *)((s8 *)arg0 + 0x64)) = 0x19;
            { (((__repair_field_78 *)arg0)->value) = (s32) ((((__repair_field_78 *)arg0)->value) + 1); }
            (*(s32 *)((s8 *)arg0 + 0x8C)) = (s32) gTextWaveTime;
        }
        if ((((__repair_field_78 *)arg0)->value) < 0) {
            (((__repair_field_78 *)arg0)->value) = 0;
        }
        if ((((__repair_field_78 *)arg0)->value) >= arg1) {
            (((__repair_field_78 *)arg0)->value) = (s32) (arg1 - 1);
        }
    }
}

