#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 gViContextBuffer[];
extern s16 D_800BB552;
extern s32 D_800BB554;
extern s16 D_800BB582;
extern s32 D_800BB584;
extern V *gViTimingTable;
extern u8 *viCurrentContext;
extern V *gViContext;
extern u8 gViTimingPal[];
extern u8 gViTimingMpal[];
extern u8 gViTimingNtsc[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Clears the VI context buffer, selects the VI timing table for the console's TV type, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void func_8009CDA0(void) {
    bzero(gViContextBuffer, 0x60);
    viCurrentContext = gViContextBuffer;
    gViContext = (V *)(gViContextBuffer + 0x30);
    D_800BB582 = 1;
    D_800BB552 = 1;
    D_800BB584 = 0x80000000;
    D_800BB554 = 0x80000000;
    if (osTvType == 0) {
        gViTimingTable = (V *)gViTimingPal;
    } else if (osTvType == 2) {
        gViTimingTable = (V *)gViTimingMpal;
    } else {
        gViTimingTable = (V *)gViTimingNtsc;
    }
    gViContext->unk0 = 0x20;
    gViContext->unkC = gViContext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

