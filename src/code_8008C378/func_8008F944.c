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

extern s32 gVoiceChannelCount;
extern void *gVoiceChannels;

typedef struct { int field_0; unsigned char pad_4[64]; int field_44; } __repair_record_var_v1;
/* For each voice channel owned by owner (field +0x44), clears the bits outside clearMask in its flags at +0x00 and ORs in setBits. */ void func_8008F944(s32 owner, s32 clearMask, s32 setBits) {
    u8 __repair_frame[8];
    s32 i;
    void *channel;

    channel = gVoiceChannels;
    i = 0;
    if (gVoiceChannelCount > 0) {
        do {
            i += 1;
            if (((__repair_record_var_v1*)channel)->field_44 == owner) {
                ((__repair_record_var_v1*)channel)->field_0 = (s32) ((((__repair_record_var_v1*)channel)->field_0 & clearMask) | setBits);
            }
            channel += 0x13C;
        } while (i < gVoiceChannelCount);
    }
}

