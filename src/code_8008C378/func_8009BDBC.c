#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 ALMicroTime;
typedef u8 ALPan;

typedef struct ALLink_s {
    struct ALLink_s *next;
    struct ALLink_s *prev;
} ALLink;

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef ALDMAproc (*ALDMANew)(void *state);

typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

typedef struct {
    u32 w0;
    u32 w1;
} Awords;

/* Audio RSP command: one 64-bit word pair. */
typedef union {
    Awords words;
    long long int force_union_align;
} Acmd;

typedef ALMicroTime (*ALVoiceHandler)(void *);

typedef struct ALPlayer_s {
    struct ALPlayer_s *next;
    void *clientData;
    ALVoiceHandler handler;
    ALMicroTime callTime;
    s32 samplesLeft;
} ALPlayer;

typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32 (*ALSetParam)(void *, s32, void *);

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    ALCmdHandler handler;
    ALSetParam setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALPlayer *head;
    ALLink pFreeList;
    ALLink pAllocList;
    ALLink pLameList;
    s32 paramSamples;
    s32 curSamples;
    ALDMANew dma;
    ALHeap *heap;
    struct ALParam_s *paramList;
    struct ALMainBus_s *mainBus;
    struct ALAuxBus_s *auxBus;
    ALFilter *outputFilter;
    s32 numPVoices;
    s32 maxAuxBusses;
    s32 outputRate;
    s32 maxOutSamples;
} ALSynth;

typedef struct {
    ALSynth drvr;
} ALGlobals;

extern ALGlobals *gSynthDriver;

enum {
    AL_FILTER_FREE_VOICE,
    AL_FILTER_SET_SOURCE,
    AL_FILTER_ADD_SOURCE,
    AL_FILTER_ADD_UPDATE,
    AL_FILTER_RESET,
    AL_FILTER_SET_WAVETABLE,
    AL_FILTER_SET_DRAM,
    AL_FILTER_SET_PITCH,
    AL_FILTER_SET_UNITY_PITCH,
    AL_FILTER_START,
    AL_FILTER_SET_STATE,
    AL_FILTER_SET_VOLUME,
    AL_FILTER_SET_PAN,
    AL_FILTER_START_VOICE_ALT,
    AL_FILTER_START_VOICE,
    AL_FILTER_STOP_VOICE,
    AL_FILTER_SET_FXAMT
};

static s32 func_8009C0D8(ALSynth *drvr, ALPlayer **client);
static s32 func_8009C044(ALSynth *synth, s32 micros);
void _collectPVoices(ALSynth *drvr);

/* Renders one audio frame: runs the synth players, then the output filter chain, and appends the RSP commands. */
Acmd *func_8009BDBC(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen)
{
    ALPlayer    *client;
    ALFilter    *outputFilter;
    ALSynth     *drvr = &gSynthDriver->drvr;
    s16         scratch = 0;
    Acmd        *cmdEnd = cmdList;
    Acmd        *cmdPtr;
    s32         chunkSamples;
    s16         *curOutBuf = outBuf;

    if (drvr->head == 0) {
        *cmdLen = 0;
        return cmdList;
    }

    for (drvr->paramSamples = func_8009C0D8(drvr, &client);
         drvr->paramSamples - drvr->curSamples < outLen;
         drvr->paramSamples = func_8009C0D8(drvr, &client))
    {
        drvr->paramSamples &= ~0xf;
        client->samplesLeft += func_8009C044(drvr, (*client->handler)(client));
    }

    drvr->paramSamples &= ~0xf;

    while (outLen > 0) {
        chunkSamples = (drvr->maxOutSamples < outLen) ? drvr->maxOutSamples : outLen;

        cmdPtr = cmdEnd;
        {   Acmd *_a = (Acmd *) cmdPtr++;
            _a->words.w0 = ((unsigned int) (((unsigned int)(7) & ((0x01 << (8)) - 1)) << (24)));
            _a->words.w1 = ((unsigned int) (((unsigned int)(0) & ((0x01 << (8)) - 1)) << (24)))
                         | ((unsigned int) (((unsigned int)(0) & ((0x01 << (24)) - 1)) << (0)));
        }
        outputFilter = drvr->outputFilter;
        (*outputFilter->setParam)(outputFilter, AL_FILTER_SET_DRAM, curOutBuf);
        cmdEnd = (*outputFilter->handler)(outputFilter, &scratch, chunkSamples,
                                          drvr->curSamples, cmdPtr);

        outLen -= chunkSamples;
        curOutBuf += chunkSamples << 1;
        drvr->curSamples += chunkSamples;
    }
    *cmdLen = (s32) (cmdEnd - cmdList);

    _collectPVoices(drvr);

    return cmdEnd;
}

