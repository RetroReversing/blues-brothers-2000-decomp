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

/* Queues the audio DMA commands that copy one read window from an ALFx ring buffer
 * into the command list. If the window wraps past the end of the buffer it is split
 * into two DMAs. Returns the advanced command pointer. */
Acmd *func_8009B490(ALFx *fx, s16 *readPtr, s32 dramAddr, s32 sampleCount, Acmd *cmdList)
{
    Acmd    *cmdPtr = cmdList;
    s32     afterWrap, beforeWrap;
    s16     *windowEnd, *bufEnd;


    bufEnd = &fx->base[fx->length];


    if (readPtr < fx->base)
    readPtr += fx->length;
    windowEnd = readPtr + sampleCount;

    if (windowEnd > bufEnd) {
        afterWrap = windowEnd - bufEnd;
        beforeWrap = bufEnd - readPtr;

        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   dramAddr  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   beforeWrap<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(readPtr) );   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   dramAddr+(beforeWrap<<1)  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   afterWrap<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(fx->base) );   } ;
    } else {
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   dramAddr  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;
        {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = ((unsigned int) (((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;   cmd->words.w1 = (unsigned int)(  osVirtualToPhysical(readPtr) );   } ;
    }

    {   Acmd *cmd = (Acmd *) cmdPtr++ ;   cmd->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |   ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); cmd->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;   } ;


    return cmdPtr;

}

