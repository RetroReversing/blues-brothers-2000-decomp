#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    unsigned int w0;
    unsigned int w1;
} Awords;

typedef union {
    Awords words;
    long long int force_union_align;
} Acmd;

typedef struct {
    unsigned char filterHeader[20];
    s16 *base;
    s16 *input;
    u32 length;
} ALFx;

/* Queues the audio commands that move one window of the ALFx ring buffer at readPtr
 * to or from DMEM at dmemAddr, the counterpart of loadFxBufferWindow. The transfer is
 * split where the ring buffer wraps. Returns the next free command slot. */
Acmd *func_8009B600(ALFx *filter, s16 *readPtr, s32 dmemAddr, s32 sampleCount, Acmd *cmdList)
{
    Acmd    *cmdPtr = cmdList;
    s32     afterEnd, beforeEnd;
    s16     *windowEnd, *bufEnd;



    bufEnd = &filter->base[filter->length];
    if (readPtr < filter->base)
        readPtr += filter->length;
    windowEnd = readPtr + sampleCount;

    if (windowEnd > bufEnd) {
        afterEnd = windowEnd - bufEnd;
        beforeEnd = bufEnd - readPtr;

        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   dmemAddr  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   beforeEnd<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 6  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(readPtr) );   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   dmemAddr+(beforeEnd<<1)  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   afterEnd<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 6  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(filter->base) );   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
    } else {
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   dmemAddr  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 6  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(readPtr) );   } ;
    }


    return cmdPtr;

}

