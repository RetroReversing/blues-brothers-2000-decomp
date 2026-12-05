#include "common_local_source_158913791718.h"

extern s32 gPendingValue;
void applyDelayFxPreset();

/* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when gPendingValue is 1. Returns the advanced cursor. */ u8 *seqCmdDelayFxPreset(s32 ignored, u8 *cursor) {
    u8 presetIndex;

    presetIndex = *cursor++;
    if (gPendingValue == 1) {
        applyDelayFxPreset(presetIndex);
    }
    return cursor;
}
