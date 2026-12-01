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

s32 findActorByKey();
s32 debugPrintf();
extern char strModTargetNotFound[];
extern s32 gModTargetActor;

/* Reads a key from the command block at offset 4, finds the actor with that key, stores it in gModTargetActor, and logs if none matches. */ s32 func_8005378C(s32 arg0, void *cmd) {
    s32 key;
    s32 actor;

    key = M2C_FIELD(cmd, s32 *, 4);
    actor = findActorByKey(key, 0);
    gModTargetActor = actor;
    if (actor == 0) {
        debugPrintf(strModTargetNotFound, key);
    }
    return 0;
}

