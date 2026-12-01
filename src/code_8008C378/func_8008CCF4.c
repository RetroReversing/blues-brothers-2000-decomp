#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gPendingValue;
void applyDelayFxPreset();

/* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when gPendingValue is 1. Returns the advanced cursor. */ u8 *func_8008CCF4(s32 ignored, u8 *cursor) {
    u8 presetIndex;

    presetIndex = *cursor++;
    if (gPendingValue == 1) {
        applyDelayFxPreset(presetIndex);
    }
    return cursor;
}


