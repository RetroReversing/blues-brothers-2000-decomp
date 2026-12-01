#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 ALMicroTime;
typedef u8 ALPan;
typedef struct Acmd Acmd;
typedef short ADPCM_STATE[16];
typedef short POLEF_STATE[4];
typedef short RESAMPLE_STATE[16];
typedef short ENVMIX_STATE[40];

typedef struct ALLink_s {
    struct ALLink_s *next;
    struct ALLink_s *prev;
} ALLink;

typedef struct {
    u8 *base;
    u8 *cur;
    s32 len;
    s32 count;
} ALHeap;

typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef ALDMAproc (*ALDMANew)(void *state);
typedef ALMicroTime (*ALVoiceHandler)(void *);
typedef struct ALWaveTable_s ALWaveTable;
typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32 (*ALSetParam)(void *, s32, void *);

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

typedef struct ALFilter_s {
    struct ALFilter_s   *source;
    ALCmdHandler        handler;
    ALSetParam          setParam;
    s16                 inp;
    s16                 outp;
    s32                 type;
} ALFilter;

typedef struct ALParam_s {
    struct ALParam_s    *next;
    s32                 delta;
    s16                 type;
    union { f32 f; s32 i; } data;
    union { f32 f; s32 i; } moredata;
    union { f32 f; s32 i; } stillmoredata;
    union { f32 f; s32 i; } yetstillmoredata;
} ALParam;

typedef struct {
    u32         start;
    u32         end;
    u32         count;
} ALRawLoop;

typedef struct {
    ALFilter            filter;
    ADPCM_STATE         *state;
    ADPCM_STATE         *lstate;
    ALRawLoop           loop;
    struct ALWaveTable_s *table;
    s32                 bookSize;
    ALDMAproc           dma;
    void                *dmaState;
    s32                 sample;
    s32                 lastsam;
    s32                 first;
    s32                 memin;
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
    ALLink              node;
    struct ALVoice_s    *vvoice;
    ALFilter            *channelKnob;
    ALLoadFilter        decoder;
    ALResampler         resampler;
    ALEnvMixer          envmixer;
    s32                 offset;
} PVoice;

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

typedef struct ALVoiceConfig_s {
    s16                 priority;
    s16                 fxBus;
    u8                  unityPitch;
} ALVoiceConfig;

typedef struct {
    struct ALPlayer_s   *head;
    ALLink              pFreeList;
    ALLink              pAllocList;
    ALLink              pLameList;
    s32                 paramSamples;
    s32                 curSamples;
    ALDMANew            dma;
    ALHeap              *heap;
    struct ALParam_s    *paramList;
    struct ALMainBus_s  *mainBus;
    struct ALAuxBus_s   *auxBus;
    struct ALFilter_s   *outputFilter;
    s32                 numPVoices;
    s32                 maxAuxBusses;
    s32                 outputRate;
    s32                 maxOutSamples;
} ALSynth;

ALParam *allocSynParam(void);
s32 allocPVoice(ALSynth *drvr, PVoice **pvoice, s16 priority);

/* Gives a virtual voice a physical voice. If the physical voice was taken from another sound, that sound is cut off: its volume is ramped down and a stop is queued on its filter. Returns nonzero when a voice was allocated. */
s32 func_8009C190(ALSynth *synth, ALVoice *voice, ALVoiceConfig *config)
{
    PVoice  *pvoice = 0;
    ALFilter *filter;
    ALParam *param;
    s32 stolen;

    voice->priority     = config->priority;
    voice->unityPitch   = config->unityPitch;
    voice->table        = 0;
    voice->fxBus        = config->fxBus;
    voice->state        = 0 ;
    voice->pvoice       = 0;

    stolen = allocPVoice(synth, &pvoice, config->priority);

    if (pvoice) {
        filter = pvoice->channelKnob;

        if (stolen) {
            pvoice->offset = 512;
            pvoice->vvoice->pvoice = 0;

            param = allocSynParam();
            param->delta      = synth->paramSamples;
            param->type       = AL_FILTER_SET_VOLUME;
            param->data.i     = 0;
            param->moredata.i = pvoice->offset - 64;
            (*filter->setParam)(filter, AL_FILTER_ADD_UPDATE, param);

            param = allocSynParam();
            if (param) {
                param->delta  = synth->paramSamples + pvoice->offset;
                param->type   = AL_FILTER_STOP_VOICE;
                param->next   = 0;
                (*filter->setParam)(filter, AL_FILTER_ADD_UPDATE, param);
            } else {
            }

        } else {
            pvoice->offset = 0;
        }

        pvoice->vvoice = voice;
        voice->pvoice  = pvoice;
    }

    return (pvoice != 0);
}

