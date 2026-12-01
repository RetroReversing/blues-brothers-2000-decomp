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

s32 alHeapDBAlloc();
s32 setDelayFxParams();
s32 getMaxDelayFxSize();
s32 getMaxDelayFxBufferSize();
s32 alFilterNew();
extern s32 gFxDelayLines;
extern s32 gFxSampleBuffers;
extern s32 D_8017B278;
extern s32 D_8017B27C;
extern s32 D_8017B280;
extern s32 D_8017B284;
extern s32 alFxParamHdl;
extern s32 alFxPull;
extern s32 alFilterSetSource;

/* Sets up the delay effect: allocates its delay lines and sample buffers from the audio heap, then applies the config's delay parameters. */ void func_8008FD64(void *fx, void *config, s32 heap) {
    alFilterNew(fx, 0, &alFilterSetSource, 5);
    M2C_FIELD(fx, s32 **, 4) = &alFxPull;
    M2C_FIELD(fx, s32 **, 0x28) = &alFxParamHdl;
    gFxDelayLines = alHeapDBAlloc(0, 0, heap, getMaxDelayFxSize(), 0x28);
    gFxSampleBuffers = alHeapDBAlloc(0, 0, heap, getMaxDelayFxBufferSize(), 2);
    D_8017B278 = alHeapDBAlloc(0, 0, heap, 1, 0x34);
    D_8017B27C = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    D_8017B280 = alHeapDBAlloc(0, 0, heap, 1, 0x30);
    D_8017B284 = alHeapDBAlloc(0, 0, heap, 1, 8);
    setDelayFxParams(M2C_FIELD(config, s32 *, 0x20));
}

