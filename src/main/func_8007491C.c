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

M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setSparkKeyColor(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setSparkKeyframeRgb(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 createCrashSparks();                                /* extern */
extern void *gPlayerActor;
extern M2C_UNK finishCrashSequence;
extern M2C_UNK updateSplineTrigger;

/* Starts the crash sequence: copies the camera target's position, spawns crash sparks, plays the crash animation and hands both objects over to their crash callbacks. */ void func_8007491C(void *obj) {
    s32 sparks;

    if (M2C_FIELD(obj, s32 *, 0x7C) != 0) {
        M2C_FIELD(obj, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
        M2C_FIELD(obj, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
        if (M2C_FIELD(gPlayerActor, s32 *, 0x90) != 0) {
            sparks = createCrashSparks();
            M2C_FIELD(gPlayerActor, s32 *, 0xE8) = sparks;
            setSparkKeyColor(sparks, 0, 0xFF, 0xFF, 0xFF);
            setSparkKeyColor(sparks, 0, 0xFF, 0xFF, 0xFF);
            setSparkKeyframeRgb(sparks, 0, 0x14, 0x78, 0x14);
            setSparkKeyframeRgb(sparks, 0, 0x14, 0x78, 0x14);
            actorSetAnim(gPlayerActor, 0x22, 0x100);
            M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &finishCrashSequence;
            M2C_FIELD(obj, M2C_UNK **, 0x9C) = &updateSplineTrigger;
        }
    }
}

