#include "common_local_source_158913791274.h"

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

s32 tickActorTimerExpired();                                /* extern */
extern void *gGameState;
extern s32 gPadPressed;

/* Per-frame update for a wave-text object: when its timer runs out (or A is pressed) it runs the object's callback at +0xA0, but only if the game state's +0xBC field differs from the object's. */ void waveTextTick(void *obj) {
    if (tickActorTimerExpired() != 0) {
        if (M2C_FIELD(gGameState, s32 *, 0xBC) != M2C_FIELD(obj, s32 *, 0xBC)) {
            M2C_FIELD(obj, M2C_UNK (**)(void *), 0xA0)(obj);
        }
        if (gPadPressed & 0x8000) {
            M2C_FIELD(obj, M2C_UNK (**)(void *), 0xA0)(obj);
        }
    }
}
