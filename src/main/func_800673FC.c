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

s32 sendAudioCommand();
s32 actorSetAnimIfChanged();
extern s32 wardenBeginChase;

/* Plays the warden's alert animation and sends its two queued commands on first entry; once the state flag at 0x70 is set, switches the update callback to wardenBeginChase. */ /* Holds a warden in its alert animation for 90 frames, then switches its update callback to wardenBeginChase. */ void func_800673FC(void *warden) {
    if (M2C_FIELD(warden, s32 *, 0x7C) == 0) {
        actorSetAnimIfChanged(warden, 0xF8, 0x100);
        M2C_FIELD(warden, s32 *, 0x7C) = 1;
        M2C_FIELD(warden, s32 *, 0x70) = 0;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x5A);
    }
    if (M2C_FIELD(warden, s32 *, 0x70) != 0) {
        M2C_FIELD(warden, s32 *, 0x7C) = 0;
        M2C_FIELD(warden, s32 **, 0xD8) = &wardenBeginChase;
    }
}

