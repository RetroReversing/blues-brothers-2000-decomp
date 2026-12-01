#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void dmaRomToRam();
void initSoundBankOnce();
void relocateBankHeader();
void setSoundBankField10();
extern char D_801078C0[];
extern char D_801091B0[];
extern char D_801183F8[];
extern char D_B096B3E0[];
extern char D_B09745E0[];
extern char D_B0978AA0[];
extern char D_B0BA76E0[];
extern char D_B0D51A50[];
extern char D_B0F43BE0[];
extern char D_B0F45400[];
/* Boot-time load of the sound and bank assets: DMAs each ROM segment into RAM, relocates its pointers, and links the banks. */ void func_8002B618(void) {
    dmaRomToRam(D_B096B3E0, D_801091B0, D_B09745E0 - D_B096B3E0);
    dmaRomToRam(D_B0F43BE0, D_801078C0, D_B0F45400 - D_B0F43BE0);
    initSoundBankOnce(D_801091B0, D_B0BA76E0);
    relocateBankHeader(D_801078C0);
    setSoundBankField10(D_801078C0, D_801091B0);
    dmaRomToRam(D_B096B3E0 + 0x9200, D_801183F8, D_B0978AA0 - (D_B096B3E0 + 0x9200));
    initSoundBankOnce(D_801183F8, D_B0D51A50);
}

