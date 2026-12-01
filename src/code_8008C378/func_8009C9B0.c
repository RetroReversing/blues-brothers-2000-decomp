#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to rspStartTask in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039820 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask gRspTaskBlock;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void writeSpStatus(s32);
s32 rspSetPcIfHalted(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 spDmaBusy(void);

/* Copies the RSP task into the global work block, converts its pointers to physical addresses, and boots the RSP with the microcode, after waiting for it to halt. */ /* Copies the RSP task into the global work block, converts its pointers to physical addresses and boots the RSP. */ void func_8009C9B0(RspTask *srcTask) {
    RspTask *block;

    block = &gRspTaskBlock;
    bcopy(srcTask, block, 0x40);
    if (block->ucode) {
        block->ucode = osVirtualToPhysical((void *)block->ucode);
    }
    if (block->data) {
        block->data = osVirtualToPhysical((void *)block->data);
    }
    if (block->stack) {
        block->stack = osVirtualToPhysical((void *)block->stack);
    }
    if (block->output) {
        block->output = osVirtualToPhysical((void *)block->output);
    }
    if (block->outputSize) {
        block->outputSize = osVirtualToPhysical((void *)block->outputSize);
    }
    if (block->input) {
        block->input = osVirtualToPhysical((void *)block->input);
    }
    if (block->yield) {
        block->yield = osVirtualToPhysical((void *)block->yield);
    }
    if (block->flags & 1) {
        block->data = block->yield;
        block->dataSize = block->yieldSize;
        srcTask->flags &= ~1;
        if (block->flags & 4) {
            block->ucode = *(u32 *)((srcTask->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(block, 0x40);
    writeSpStatus(0x2B00);
    do {
    } while (rspSetPcIfHalted(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, block, 0x40) == -1);
    do {
    } while (spDmaBusy() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)block->boot, block->bootSize) == -1);
}

