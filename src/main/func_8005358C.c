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

s32 sendAudioCommand(s32, s32);            /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
s32 strlen(s32);                                    /* extern */
extern s32 gPadPressed;
extern s32 drawMessageBoxText;

/* Starts a message box on first call and runs its typing timer; A skips the text, and it returns 0 once the message is dismissed. */ s32 func_8005358C(void *box, void *entry) {
    s32 text;
    s32 textLen;

    text = (*(s32 *)((s8 *)entry + 4));
    textLen = strlen(text);
    if ((*(s32 *)((s8 *)box + 0x7C)) == 0) {
do {
        (*(s32 *)((s8 *)box + 0x7C)) = 1;
        (*(s32 *)((s8 *)box + 0x68)) = 0xE;
        (*(s32 *)((s8 *)box + 0x64)) = (s32) (textLen * 8);
        (*(s32 *)((s8 *)box + 0x88)) = text;
        (*(s32 **)((s8 *)box + 0x98)) = &drawMessageBoxText;
} while (0);
}
    if ((*(s32 *)((s8 *)box + 0x80)) != 0) {
        (*(s32 *)((s8 *)box + 0x80)) = 0;
        goto block_10;
    }
    if (tickActorTimerExpired(box) != 0) {
        (*(s32 *)((s8 *)box + 0x64)) = -1;
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            return 0;
        }
    }
    if (((*(s32 *)((s8 *)box + 0x64)) < ((textLen * 0xE) - 0x32)) && (gPadPressed & 0x8000)) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA3);
        (*(s32 *)((s8 *)box + 0x64)) = -1;
        (*(s32 *)((s8 *)box + 0x80)) = 1;
    }
block_10:
    return 1;
}

