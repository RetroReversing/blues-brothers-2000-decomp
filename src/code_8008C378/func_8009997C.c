#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Awords;

typedef union {
    Awords words;
    long long int force_union_align;
} Acmd;

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32   (*ALSetParam)(void *, s32, void *);

typedef s16 ADPCM_STATE[16];

typedef struct {
    u32 start;
    u32 end;
    u32 count;
} ALRawLoop;

typedef struct ALFilter_s {
    struct ALFilter_s   *source;
    ALCmdHandler        handler;
    ALSetParam          setParam;
    s16                 inp;
    s16                 outp;
    s32                 type;
} ALFilter;

typedef struct {
    ALFilter                    filter;
    ADPCM_STATE                 *state;
    ADPCM_STATE                 *lstate;
    ALRawLoop                   loop;
    struct ALWaveTable_s        *table;
    s32                         bookSize;
    ALDMAproc                   dma;
    void                        *dmaState;
    s32                         sample;
    s32                         lastsam;
    s32                         first;
    s32                         memin;
} ALLoadFilter;

/* Queues the RSP audio commands for one ADPCM/raw chunk: DMA the input into DRAM (8-byte aligned),
 * set the loop state when flags has 0x02, decode sampleCount samples into outPos, then save the
 * decoder state. Clears filter->first. */
Acmd *func_8009997C(Acmd *cmdPtr, ALLoadFilter *filter, s32 sampleCount, s32 nbytes, s16 outPos, s16 inPos, u32 flags)
{
    s32 dramPad, dramAddr;

    /* DMA the chunk in (8-byte aligned), then decode it; with no bytes there is no pad. */
    if (nbytes > 0){
        dramAddr = (filter->dma)(filter->memin, nbytes, filter->dmaState);
        dramPad = dramAddr & 0x7;
        nbytes += dramPad;
        {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   inPos  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   nbytes + 8 - (nbytes & 0x7)  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;	} ;
        {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = ((unsigned int) (((unsigned int)( 4  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ;	_a->words.w1 = (unsigned int)(  dramAddr - dramPad );	} ;
    } else
        dramPad = 0;

    if (flags & 0x02 ){
        { Acmd *_a = (Acmd *) cmdPtr++ ; _a->words.w0 = ((unsigned int) (((unsigned int)( 15  ) & ((0x01 << (  8 )) - 1)) << (  24 ))) ; 
#ifdef PORT
_a->words.w1 = (unsigned int)(  ((uintptr_t)( filter->lstate )&0x1FFFFFFF)  );
#else
_a->words.w1 = (unsigned int)(  ((u32)( filter->lstate )&0x1FFFFFFF)  );
#endif
} ;
    }

    {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   inPos + dramPad  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = ((unsigned int) (((unsigned int)(   outPos  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   sampleCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;	} ;
    {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = ((unsigned int) (((unsigned int)( 1  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   flags  ) & ((0x01 << (  8 )) - 1)) << (  16 ))) ; 
#ifdef PORT
_a->words.w1 = (unsigned int)(  ((uintptr_t)( filter->state )&0x1FFFFFFF)  );
#else
_a->words.w1 = (unsigned int)(  ((u32)( filter->state )&0x1FFFFFFF)  );
#endif
	} ;
    filter->first = 0;

    return cmdPtr;
}
