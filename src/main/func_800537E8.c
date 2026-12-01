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

s32 actorSetAnimIfChanged();
s32 debugPrintf();
extern char aNoTargetToModify[];
extern s32 gModTargetActor;

/* Plays the animation id stored at entry+4 on the mod target actor, or prints a warning when there is no target. */ s32 func_800537E8(s32 unused, void *entry) {
    if (gModTargetActor == 0) {
        debugPrintf(aNoTargetToModify);
    }
    actorSetAnimIfChanged(gModTargetActor, M2C_FIELD(entry, s32 *, 4), 0x100);
    return 0;
}

