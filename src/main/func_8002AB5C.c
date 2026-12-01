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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueSoundCommand(M2C_UNK, M2C_UNK);            /* extern */

/* Silences all sound: queues stop commands to the sound thread and sends the audio shutdown commands. */ void func_8002AB5C(void) {
    queueSoundCommand(5, 0);
    queueSoundCommand(5, 0);
    queueSoundCommand(5, 0);
    sendAudioCommand(4, 0);
    sendAudioCommand(0x1D, 0);
    sendAudioCommand(0x1F, 0);
}

