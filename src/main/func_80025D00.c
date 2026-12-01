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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK gPakRequestMsg;
extern M2C_UNK gPakRequestQueue;

/* Posts a type-0 sync message carrying slot to the pak request queue. */ void func_80025D00(s32 slot) {
    M2C_FIELD(&gPakRequestMsg, s16 *, 0) = 0;
    M2C_FIELD(&gPakRequestMsg, s32 *, 4) = slot;
    osSendMesg(&gPakRequestQueue, &gPakRequestMsg, 1);
}

