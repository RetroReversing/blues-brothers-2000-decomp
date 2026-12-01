#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s16 fixedCos(s32);                                      /* extern */
M2C_UNK buildActorPath(void *);                      /* extern */
M2C_UNK startCrashCutscene(s32, M2C_UNK);                /* extern */
extern s32 gTextWaveTime;
extern s32 gPlayerActor;

/* Bobs the actor's height (field 0x8) around its base (0x44) with a cosine wave, rebuilds its path, and starts the crash cutscene when its state (0xC0) is 2. */ void func_80020D64(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0xC0) == 2) {
        startCrashCutscene(gPlayerActor, 0);
    }
    M2C_FIELD(actor, f32 *, 8) = (f32) (M2C_FIELD(actor, f32 *, 0x44) + (f32) ((s32) (fixedCos(((M2C_FIELD(actor, s32 *, 0x8C) + gTextWaveTime) * 0xB4) & 0xFFFC) * 0x4B) >> 0xE));
    buildActorPath(actor);
}

