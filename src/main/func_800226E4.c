#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
extern GfxW *gDlCursor;

/* Appends an RDP pipe-sync command and a set-other-modes command to the display list. */ void func_800226E4(void) {
    GfxW *syncCmd;
    GfxW *modeCmd;

    syncCmd = gDlCursor++;
    syncCmd->w0 = 0xE7000000;
    syncCmd->w1 = 0;
    modeCmd = gDlCursor++;
    modeCmd->w0 = 0xE2001D00;
    modeCmd->w1 = 0;
}

