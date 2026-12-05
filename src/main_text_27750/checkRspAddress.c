#include "common.h"

void debugPrintf();
extern s32 D_80007880;
extern s32 D_80007898;
extern s32 D_800078B0;

/* Debug-only check that an RSP address lies in RDRAM (0x80000000 to 0x80400000); prints an assertion message from RSP.c when it is outside that range. */ void checkRspAddress(s32 addr) {
    if (addr >= 0) {
        debugPrintf(&D_80007880, addr, &D_80007898);
    }
    if ((u32) addr > 0x80400000U) {
        debugPrintf(&D_800078B0, addr);
    }
}
