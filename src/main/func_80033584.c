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
s32 advanceTableEntry();
s32 updateMenuScrollAlt();
extern s32 gPadPressed;
extern s32 drawMessagePanel;

/* Message panel per-frame update: sets the draw hook, runs the menu scroll, and when a confirm or cancel button is pressed moves the selection up (state 0) or down by 7 (state 1), then clears the state. */
void func_80033584(void *panel) {
    M2C_FIELD(panel, s32 **, 0x98) = &drawMessagePanel;
    updateMenuScrollAlt(panel, 2);
    if (gPadPressed & 0x9000) {
        switch (M2C_FIELD(panel, s32 *, 0x78)) {
        case 0:
            advanceTableEntry(panel, -1);
            break;
        case 1:
            advanceTableEntry(panel, 7);
            break;
        }
        M2C_FIELD(panel, s32 *, 0x78) = 0;
    }
}
