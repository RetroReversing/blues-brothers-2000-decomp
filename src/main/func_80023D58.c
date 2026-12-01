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

M2C_UNK loadSoundBlock(s32, M2C_UNK *);              /* extern */
s32 rscIdToIndex();                                /* extern */
extern M2C_UNK gImageAssetTable;

/* Returns the sound's slot index and loads its sound block on first use. */ s32 func_80023D58(s32 soundId) {
    M2C_UNK size;
    s32 slot;

    slot = rscIdToIndex();
    if ((&gImageAssetTable)[slot * 3] == 0) {
        loadSoundBlock(soundId, &size);
    }
    return slot;
}

