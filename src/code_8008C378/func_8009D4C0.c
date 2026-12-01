#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800BA2B0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viSetSwapBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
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

s32 disableInterrupts();                                /* extern */
M2C_UNK restoreInterrupts(s32);                         /* extern */
extern void *gViContext;

/* Points the VI context at a new framebuffer (+0x04) and sets the 0x10 bit in its control word, with interrupts masked. */ /* Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. */ void func_8009D4C0(s32 framebuffer) {
    s32 int_state;

    int_state = disableInterrupts();
    M2C_FIELD(gViContext, s32 *, 4) = framebuffer;
    M2C_FIELD(gViContext, u16 *, 0) = (u16) (M2C_FIELD(gViContext, u16 *, 0) | 0x10);
    restoreInterrupts(int_state);
}

