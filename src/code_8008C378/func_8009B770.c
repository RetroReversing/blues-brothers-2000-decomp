#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80048250 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes the RSP command sequence that filters one audio buffer (load block, set filter, DMA the taps) into cmdList and returns the position after the last command. */ void *func_8009B770(void *fxState, s32 arg1, s32 sampleCount, void *cmdList)
{
    s32 *cmds;
    u16 cmdTag;
    s32 cmdWord1;
    void *nextCmd;

    cmdTag = arg1;
    cmds = cmdList;
    cmds[0] = cmdTag | 0x08000000;
    cmdWord1 = (cmdTag << 0x10) | ((sampleCount << 1) & 0xFFFF);
    cmds[1] = cmdWord1;
    cmds[2] = 0x0B000020;
    cmds[3] = osVirtualToPhysical((char *) fxState + 8, cmdWord1, (sampleCount << 1) & 0xFFFF);
    nextCmd = cmds + 6;
    cmds[4] = (((*((u8 *) fxState + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) fxState + 2));
    cmds[5] = osVirtualToPhysical(*((s32 *) ((char *) fxState + 0x28)));
    *((s32 *) ((char *) fxState + 0x2C)) = 0;
    return nextCmd;
}

