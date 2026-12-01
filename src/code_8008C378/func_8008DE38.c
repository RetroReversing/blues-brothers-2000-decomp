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

M2C_UNK setVoiceChannelFlags(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK applyDelayFxPreset(s32);                         /* extern */

/* Handles one queued audio event: type 0 and 1 set or clear the flag bit of the voice channels owned by event+4, type 2 applies the delay FX preset at event+4. */ void func_8008DE38(void *event) {
    u8 eventType;

    eventType = M2C_FIELD(event, u8 *, 0);
    switch (eventType) {                              /* irregular */
    case 0:
        setVoiceChannelFlags(M2C_FIELD(event, s32 *, 4), -2, 1);
        return;
    case 1:
        setVoiceChannelFlags(M2C_FIELD(event, s32 *, 4), -2, 0);
        return;
    case 2:
        applyDelayFxPreset(M2C_FIELD(event, s32 *, 4));
        return;
    }
}

