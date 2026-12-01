#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Audio command list entry: 8 bytes, written by the Acmd builders. */
typedef struct {
    unsigned int w0;
    unsigned int w1;
} AcmdWords;

typedef union {
    AcmdWords words;
    long long int force_structure_alignment;
} Acmd;

struct ALFilter_s;
typedef Acmd *(*ALFilterHandler)(struct ALFilter_s *, s16 *, s32, s32, Acmd *);

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    ALFilterHandler handler;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
} ALFilter;

/* Resampler filter; the first 0x14 bytes are the ALFilter header. */
typedef struct {
    ALFilter filter;
    void *state;
    f32 ratio;
    s32 upitch;
    f32 delta;
    s32 first;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} ALResampler;

/* Queues the resample commands for one output buffer: pulls input from the source filter, then emits the RESAMPLE and SETBUFF commands and returns the next free command slot. */
Acmd *func_8009AA50(void *filter, s16 *outBuf, s32 outCount, s32 sampleOffset, Acmd *cmdList)
{
    ALResampler *resampler = (ALResampler *)filter;
    Acmd        *cmd = cmdList;
    s16         inLen;
    s32         inCount;
    ALFilter    *source = resampler->filter.source;
    s32         increment;
    f32         inCountFrac;

    inLen = 320 ;

    if (!outCount)
        return cmd;

    if (resampler->upitch) {

	cmd = (*source->handler)(source, &inLen, outCount, sampleOffset, cmdList);
	{	Acmd *_a = (Acmd *) cmd++ ;	_a->words.w0 = ((unsigned int) (((unsigned int)( 10  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   inLen  ) & ((0x01 << (  24 )) - 1)) << (  0 ))) ;	_a->words.w1 = ((unsigned int) (((unsigned int)(   *outBuf  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   outCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;	} ;

    } else {

	if (resampler->ratio > 1.99996 ) resampler->ratio = 1.99996 ;

	resampler->ratio = (s32)(resampler->ratio * 0x8000 );
	resampler->ratio = resampler->ratio / 0x8000 ;

	inCountFrac = resampler->delta + (resampler->ratio * (f32) outCount);
	inCount = (s32) inCountFrac;
	resampler->delta = inCountFrac - (f32)inCount;

	cmd = (*source->handler)(source, &inLen, inCount, sampleOffset, cmdList);

	increment = (s32)(resampler->ratio * 0x8000 );
	{	Acmd *_a = (Acmd *) cmd++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   inLen  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = ((unsigned int) (((unsigned int)(   *outBuf  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   outCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;	} ;
	{	Acmd *_a = (Acmd *) cmd++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 5  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   resampler->first  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   increment  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = (unsigned int)(  osVirtualToPhysical(resampler->state) );	} ;
	resampler->first = 0;
    }


    return cmd;
}
