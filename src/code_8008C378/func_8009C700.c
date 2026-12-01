#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80048BE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C934 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80098864(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK alMainBusSetParam(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFilterSetSource(s32, M2C_UNK, s32);           /* extern */

/* Sets up the FX unit for an aux bus: inits the FX, makes it the bus's source, adds it to the main bus, and returns it. */ s32 func_8009C700(void *synth, s16 bus, M2C_UNK config, M2C_UNK heap) {
    s32 auxBus;
    s32 busOffset;

    busOffset = bus * 0x4C;
    func_80098864(M2C_FIELD(synth, s32 *, 0x34) + busOffset + 0x20, config, heap);
    auxBus = M2C_FIELD(synth, s32 *, 0x34) + busOffset;
    alFilterSetSource(auxBus + 0x20, 1, auxBus);
    alMainBusSetParam(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + busOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + busOffset + 0x20;
}

