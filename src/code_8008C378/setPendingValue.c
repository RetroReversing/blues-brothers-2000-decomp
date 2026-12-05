#include "common_local_source_158913791744.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 pushValueEvent(s32);                             /* extern */
extern s32 gPendingValue;
extern s32 gLastEventValue;

/* Stores value as the pending value. A zero value first re-posts the last event value; the pending value is only stored if that post succeeds. */ void setPendingValue(s32 value) {
    s32 canStore;

    canStore = 1;
    if (value == 0) {
        canStore = pushValueEvent(gLastEventValue);
    }
    if (canStore != 0) {
        gPendingValue = value;
    }
}
