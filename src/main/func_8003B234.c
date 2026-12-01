#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadAssetIntoSlot();
s32 setSoundSlot();
extern char gSlotAssetTable[];

/* Loads the level's asset slots selected by flags, then the extra slots for flags 0x4, 0x40 and 0x100. */ void func_8003B234(s32 flags) {
    char *__base_D_800B4D10;
    char *entry;
    s32 slot;
    s32 bit;

    bit = 2;
    slot = 1;
    __base_D_800B4D10 = gSlotAssetTable;
    entry = __base_D_800B4D10 + 4;
    do {
        if (flags & bit) {
            loadAssetIntoSlot(slot + 2, *(s32 *)entry);
        }
        bit *= 2;
        slot += 1;
        entry += 4;
    } while (slot < 7);
    if (flags & 4) {
        setSoundSlot(0x2E, 0x67F, 0);
        setSoundSlot(0x2F, 0x680, 0);
    }
    if (flags & 0x40) {
        setSoundSlot(0x19B, 0x67A, 0);
    }
    if (flags == 0x100) {
        setSoundSlot(0x16B, 0xCF1, 0);
        setSoundSlot(0x16C, 0xCF0, 0);
        setSoundSlot(0x16D, 0xCEB, 0);
        setSoundSlot(0x16E, 0xCEA, 0);
        setSoundSlot(0x16F, 0xCED, 0);
        setSoundSlot(0x170, 0xCE5, 0);
        setSoundSlot(0x172, 0xCE7, 0);
        setSoundSlot(0x176, 0xCE6, 0);
        setSoundSlot(0x173, 0xCE8, 0);
        setSoundSlot(0x174, 0xCEE, 0);
        setSoundSlot(0x175, 0xCEF, 0);
        setSoundSlot(0x171, 0xCE9, 0);
        setSoundSlot(0x177, 0xCEC, 0);
        setSoundSlot(0x178, 0xCF4, 0);
        setSoundSlot(0x179, 0xCF2, 0);
        setSoundSlot(0x17A, 0xCF3, 0);
    }
}

