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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueSoundReset();                            /* extern */

/* Plays the cue sound for a chaser of kind 0x1006 or 0x102B, then resets the sound queue; other kinds are silent. */ /* Resets the sound queue and plays the cue sound for a chaser of kind 0x1006 or 0x102B; other kinds are silent. */ void func_800854C4(s32 *actor) {
    M2C_UNK soundId;
    s32 actorKind;

    actorKind = *actor;
    if (actorKind != 0x1006) {
        if (actorKind == 0x102B) {
            sendAudioCommand(0xC, 0x80);
            soundId = 0xB6;
            sendAudioCommand(8, soundId);
            queueSoundReset();
        }
    } else {
        sendAudioCommand(0xC, 0x80);
        soundId = 0xD7;
        sendAudioCommand(8, soundId);
        queueSoundReset();
    }
}

