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
extern s32 actorTableCursor;
extern s32 actorTableEntries[];

/* Returns the 1-based index of the next actorTableEntries row, after actorTableCursor, whose model id matches the actor's model (actor+0xB8); 0 if none. */ s32 func_8007DA10(void *actor) {
    s32 entry;

    for (entry = 0; actorTableEntries[entry * 2] != 0; entry++) {
        if (actorTableCursor < entry && *(s32 *)((s8 *)actor + 0xB8) == actorTableEntries[entry * 2]) {
            actorTableCursor = entry;
            return entry + 1;
        }
    }
    return 0;
}

