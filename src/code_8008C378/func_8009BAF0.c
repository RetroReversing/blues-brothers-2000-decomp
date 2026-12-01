#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef short ADPCM_STATE[16];
typedef short POLEF_STATE[4];
typedef short RESAMPLE_STATE[16];
typedef short ENVMIX_STATE[40];

typedef s32     ALMicroTime;
typedef u8      ALPan;
typedef u8      ALFxId;
typedef void    *ALFxRef;

typedef struct ALLink_s {
    struct ALLink_s      *next;
    struct ALLink_s      *prev;
} ALLink;

void    alLink(ALLink *element, ALLink *after);

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef ALDMAproc (*ALDMANew)(void *state);

typedef struct {
    u8          *base;
    u8          *cur;
    s32         len;
    s32         count;
} ALHeap;

void    *alHeapDBAlloc(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);

typedef struct {
    u32         start;
    u32         end;
    u32         count;
} ALRawLoop;

typedef struct {
    u32         start;
    u32         end;
    u32         count;
    ADPCM_STATE state;
} ALADPCMloop;

typedef struct {
    s32 order;
    s32 npredictors;
    s16 book[1];
} ALADPCMBook;

typedef struct {
    ALADPCMloop *loop;
    ALADPCMBook *book;
} ALADPCMWaveInfo;

typedef struct {
    ALRawLoop *loop;
} ALRAWWaveInfo;

typedef struct ALWaveTable_s {
    u8          *base;
    s32         len;
    u8          type;
    u8          flags;
    union {
        ALADPCMWaveInfo adpcmWave;
        ALRAWWaveInfo   rawWave;
    } waveInfo;
} ALWaveTable;

typedef ALMicroTime (*ALVoiceHandler)(void *);

typedef struct {
    s32                 maxVVoices;
    s32                 maxPVoices;
    s32                 maxUpdates;
    s32                 maxFXbusses;
    void                *dmaproc;
    ALHeap              *heap;
    s32                 outputRate;
    ALFxId              fxType;
    s32                 *params;
} ALSynConfig;

typedef struct ALPlayer_s {
    struct ALPlayer_s   *next;
    void                *clientData;
    ALVoiceHandler      handler;
    ALMicroTime         callTime;
    s32                 samplesLeft;
} ALPlayer;

typedef struct ALVoice_s {
    ALLink              node;
    struct PVoice_s     *pvoice;
    ALWaveTable         *table;
    void                *clientPrivate;
    s16                 state;
    s16                 priority;
    s16                 fxBus;
    s16                 unityPitch;
} ALVoice;

typedef struct {
    ALPlayer    *head;
    ALLink      pFreeList;
    ALLink      pAllocList;
    ALLink      pLameList;
    s32         paramSamples;
    s32         curSamples;
    ALDMANew    dma;
    ALHeap      *heap;

    struct ALParam_s    *paramList;

    struct ALMainBus_s  *mainBus;
    struct ALAuxBus_s   *auxBus;
    struct ALFilter_s   *outputFilter;

    s32                 numPVoices;
    s32                 maxAuxBusses;
    s32                 outputRate;
    s32                 maxOutSamples;

} ALSynth;

typedef struct ALParam_s {
    struct ALParam_s    *next;
    s32                 delta;
    s16                 type;
    union {
        f32             f;
        s32             i;
    } data;
    union {
        f32             f;
        s32             i;
    } moredata;
    union {
        f32             f;
        s32             i;
    } stillmoredata;
    union {
        f32             f;
        s32             i;
    } yetstillmoredata;
} ALParam;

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

typedef struct Acmd_s Acmd;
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

typedef struct ALSave_s {
    ALFilter            filter;
    s32                 dramout;
    s32                 first;
} ALSave;

typedef struct ALDelay_s ALDelay;
typedef s32   (*ALSetFXParam)(void *, s32, void *);

typedef struct {
    struct ALFilter_s   filter;
    s16                 *base;
    s16                 *input;
    u32                 length;
    ALDelay             *delay;
    u8                  section_count;
    ALSetFXParam        paramHdl;
} ALFx;

typedef struct ALAuxBus_s {
    ALFilter            filter;
    s32                 sourceCount;
    s32                 maxSources;
    ALFilter            **sources;
    ALFx                fx[1];
} ALAuxBus;

typedef struct ALMainBus_s {
    ALFilter            filter;
    s32                 sourceCount;
    s32                 maxSources;
    ALFilter            **sources;
} ALMainBus;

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

typedef struct ALEnvMixer_s {
    ALFilter            filter;
    ENVMIX_STATE        *state;
    s16                 pan;
    s16                 volume;
    s16                 cvolL;
    s16                 cvolR;
    s16                 dryamt;
    s16                 wetamt;
    u16                 lratl;
    s16                 lratm;
    s16                 ltgt;
    u16                 rratl;
    s16                 rratm;
    s16                 rtgt;
    s32                 delta;
    s32                 segEnd;
    s32                 first;
    ALParam             *ctrlList;
    ALParam             *ctrlTail;
    ALFilter            **sources;
    s32                 motion;
} ALEnvMixer;

typedef struct PVoice_s {
    ALLink               node;
    struct ALVoice_s    *vvoice;
    ALFilter            *channelKnob;
    ALLoadFilter        decoder;
    ALResampler         resampler;
    ALEnvMixer          envmixer;
    s32                 offset;
} PVoice;

void    func_8009C700(ALSynth *s, s16 bus, ALSynConfig *c, ALHeap *hp);
s32     alMainBusSetParam(void *filter, s32 paramID, void *param);
void    func_80098DB4(ALLoadFilter *f, ALDMANew dma, ALHeap *hp);
s32     func_800997D0(void *filter, s32 paramID, void *param);
void    func_80098E64(ALResampler *r, ALHeap *hp);
s32     func_8009AC3C(void *f, s32 paramID, void *param);
void    func_80098CFC(ALEnvMixer *e, ALHeap *hp);
s32     func_8009A110(void *filter, s32 paramID, void *param);
s32     alAuxBusSetParam(void *filter, s32 paramID, void *param);
s32     func_8009B948(void *f, s32 paramID, void *param);
void    alSaveNew(ALSave *r);
void    alAuxBusNew(ALAuxBus *m, void *ptr, s32 len);
void    alMainBusNew(ALMainBus *m, void *ptr, s32 len);

/* Initializes a synth: sets the output and DMA fields, creates the save, aux and main buses, builds the physical voice pool (each voice gets a decoder, resampler and envelope mixer) and links the parameter nodes into the free list. */
void func_8009BAF0(ALSynth *synth, ALSynConfig *config)
{
    s32         i;
    ALVoice     *vv;
    PVoice      *pv;
    ALVoice     *vvoices;
    PVoice      *pvoices;
    ALHeap      *heap = config->heap;
    ALSave      *save;
    ALFilter    *sources;
    ALParam     *params;
    ALParam     *param;

    synth->head            = 0 ;
    synth->numPVoices      = config->maxPVoices;
    synth->curSamples      = 0;
    synth->paramSamples    = 0;
    synth->outputRate      = config->outputRate;
    synth->maxOutSamples   = 160 ;
    synth->dma             = (ALDMANew) config->dmaproc;

    save = alHeapDBAlloc(0, 0, (heap), (1), (sizeof(ALSave)));
    alSaveNew(save);
    synth->outputFilter = (ALFilter *)save;

    synth->auxBus = alHeapDBAlloc(0, 0, (heap), (1), (sizeof(ALAuxBus)));
    synth->maxAuxBusses = 1;
    sources = alHeapDBAlloc(0, 0, (heap), (config->maxPVoices), (sizeof(ALFilter *)));
    alAuxBusNew(synth->auxBus, sources, config->maxPVoices);

    synth->mainBus = alHeapDBAlloc(0, 0, (heap), (1), (sizeof(ALMainBus)));
    sources = alHeapDBAlloc(0, 0, (heap), (config->maxPVoices), (sizeof(ALFilter *)));
    alMainBusNew(synth->mainBus, sources, config->maxPVoices);

    if (config->fxType != 0) {
        func_8009C700(synth, 0, config, heap);
    } else
        alMainBusSetParam(synth->mainBus, AL_FILTER_ADD_SOURCE, &synth->auxBus[0]);

    synth->pFreeList.next = 0;
    synth->pFreeList.prev = 0;
    synth->pLameList.next = 0;
    synth->pLameList.prev = 0;
    synth->pAllocList.next = 0;
    synth->pAllocList.prev = 0;

    pvoices = alHeapDBAlloc(0, 0, (heap), (config->maxPVoices), (sizeof(PVoice)));
    for (i = 0; i < config->maxPVoices; i++) {
        pv = &pvoices[i];
        alLink((ALLink *)pv, &synth->pFreeList);
        pv->vvoice = 0;

        func_80098DB4(&pv->decoder, synth->dma, heap);
        func_800997D0(&pv->decoder, AL_FILTER_SET_SOURCE, 0);

        func_80098E64(&pv->resampler, heap);
        func_8009AC3C(&pv->resampler, AL_FILTER_SET_SOURCE, &pv->decoder);

        func_80098CFC(&pv->envmixer, heap);
        func_8009A110(&pv->envmixer, AL_FILTER_SET_SOURCE, &pv->resampler);

        alAuxBusSetParam(synth->auxBus, AL_FILTER_ADD_SOURCE, &pv->envmixer);

        pv->channelKnob   = (ALFilter *)&pv->envmixer;
    }

    func_8009B948(save, AL_FILTER_SET_SOURCE, synth->mainBus);

    params = alHeapDBAlloc(0, 0, (heap), (config->maxUpdates), (sizeof(ALParam)));
    synth->paramList = 0;
    for (i = 0; i < config->maxUpdates; i++) {
        param = &params[i];
        param->next = synth->paramList;
        synth->paramList = param;
    }

    synth->heap = heap;
}
