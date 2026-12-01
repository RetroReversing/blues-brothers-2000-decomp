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

typedef struct ALParam_s {
    struct ALParam_s    *next;
    s32                 delta;
    s16                 type;
    union { f32 f; s32 i; } data;
    union { f32 f; s32 i; } moredata;
    union { f32 f; s32 i; } stillmoredata;
    union { f32 f; s32 i; } yetstillmoredata;
} ALParam;

typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32   (*ALSetParam)(void *, s32, void *);

typedef struct ALFilter_s {
    struct ALFilter_s   *source;
    ALCmdHandler        handler;
    ALSetParam          setParam;
    s16                 inp;
    s16                 outp;
    s32                 type;
} ALFilter;

typedef short POLEF_STATE[4];
typedef short RESAMPLE_STATE[16];

typedef struct {
    s16         fc;
    s16         fgain;
    union {
        s16     fccoef[16];
        s64     force_aligned;
    } fcvec;
    POLEF_STATE *fstate;
    s32         first;
} ALLowPass;

typedef struct ALResampler_s {
    ALFilter            filter;
    RESAMPLE_STATE      *state;
    f32                 ratio;
    s32                 upitch;
    f32                 delta;
    s32                 first;
    ALParam             *ctrlList;
    ALParam             *ctrlTail;
    s32                 motion;
} ALResampler;

typedef struct {
    u32         input;
    u32         output;
    s16         ffcoef;
    s16         fbcoef;
    s16         gain;
    f32         rsinc;
    f32         rsval;
    s32         rsdelta;
    f32         rsgain;
    ALLowPass   *lp;
    ALResampler *rs;
} ALDelay;

typedef s32 (*ALSetFXParam)(void *, s32, void *);

typedef struct {
    struct ALFilter_s   filter;
    s16                 *base;
    s16                 *input;
    u32                 length;
    ALDelay             *delay;
    u8                  section_count;
    ALSetFXParam        paramHdl;
} ALFx;

extern u32 osVirtualToPhysical(void *);

Acmd *loadFxBufferWindow(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
f32 stepModTriangle(ALDelay *d, s32 count);

/* Copies the output buffer for one ALDelay into the Acmd list. When the delay is resampling, it computes the rate-converted sample count and emits the resample command pair; otherwise it loads the buffer directly. */
Acmd *func_8009B278(ALFx *fx, ALDelay *delay, s32 dmemBuff, s32 inCount, Acmd *cmd)
{
    Acmd        *cmdPtr = cmd;
    s32         rsRatio, outCount, rsBuffer = 640;
    s16         *inPtr;
    f32         fltCount, fRate, modDelta;
    s32         ramAlign = 0, delayLen;
    static f32  val = 0.0, lastval = -10.0;
    static f32  blob = 0;

    if (delay->rs) {
        delayLen = delay->output - delay->input;
        modDelta = stepModTriangle(delay, inCount);

        modDelta /= delayLen;
        modDelta = (s32)(modDelta * 0x8000);
        modDelta = modDelta / 0x8000;
        fRate = 1.0 - modDelta;

        fltCount = delay->rs->delta + (fRate * (f32)inCount);
        outCount = (s32) fltCount;
        delay->rs->delta = fltCount - (f32)outCount;

        inPtr = &fx->input[-(delay->output - delay->rsdelta)];
        
#ifdef PORT
ramAlign = ((uintptr_t)inPtr & 0x7) >> 1;
#else
ramAlign = ((s32)inPtr & 0x7) >> 1;
#endif


        cmdPtr = loadFxBufferWindow(fx, inPtr - ramAlign, rsBuffer, outCount + ramAlign, cmdPtr);

        rsRatio = (s32)(fRate * 0x8000);
        {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 8  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   0  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   rsBuffer + (ramAlign<<1)  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = ((unsigned int) (((unsigned int)(   dmemBuff  ) & ((0x01 << (  16 )) - 1)) << (  16 )))  | ((unsigned int) (((unsigned int)(   inCount<<1  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ;	} ;
        {	Acmd *_a = (Acmd *) cmdPtr++ ;	_a->words.w0 = (((unsigned int) (((unsigned int)( 5  ) & ((0x01 << (  8 )) - 1)) << (  24 )))  | ((unsigned int) (((unsigned int)(   delay->rs->first  ) & ((0x01 << (  8 )) - 1)) << (  16 )))  |	((unsigned int) (((unsigned int)(   rsRatio  ) & ((0x01 << (  16 )) - 1)) << (  0 ))) ); _a->words.w1 = (unsigned int)(  osVirtualToPhysical(delay->rs->state) );	} ;

        delay->rs->first = 0;
        delay->rsdelta += outCount - inCount;
    } else {
        inPtr = &fx->input[-delay->output];
        cmdPtr = loadFxBufferWindow(fx, inPtr, dmemBuff, inCount, cmdPtr);
    }

    return cmdPtr;
}

