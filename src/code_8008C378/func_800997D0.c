#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 ALMicroTime;
typedef s32 (*ALDMAproc)(s32 addr, s32 len, void *state);
typedef short ADPCM_STATE[16];

enum {
    AL_ADPCM_WAVE = 0,
    AL_RAW16_WAVE
};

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

typedef struct {
    u32 w0;
    u32 w1;
} Awords;

typedef union {
    Awords words;
    long long int force_union_align;
} Acmd;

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
    u32 start;
    u32 end;
    u32 count;
} ALRawLoop;

typedef struct {
    u32 start;
    u32 end;
    u32 count;
    ADPCM_STATE state;
} ALADPCMloop;

typedef struct {
    s32 order;
    s32 npredictors;
    s16 book[1];
} ALADPCMBook;

typedef struct ALWaveTable_s {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    union {
        struct {
            ALADPCMloop *loop;
            ALADPCMBook *book;
        } adpcmWave;
        struct {
            ALRawLoop *loop;
        } rawWave;
    } waveInfo;
} ALWaveTable;

typedef struct {
    ALFilter filter;
    ADPCM_STATE *state;
    ADPCM_STATE *lstate;
    ALRawLoop loop;
    ALWaveTable *table;
    s32 bookSize;
    ALDMAproc dma;
    void *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin;
} ALLoadFilter;

Acmd *func_80098FF0(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
Acmd *func_80099434(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
void func_8009BAB0(void *src, void *dest, s32 len);

/* Handles parameter changes for an ALLoadFilter: binds a wavetable on AL_FILTER_SET_WAVETABLE and rewinds the stream on AL_FILTER_RESET. */
s32 func_800997D0(void *filter, s32 paramID, void *param)
{
    ALLoadFilter *load = (ALLoadFilter *) filter;
    ALFilter *base = (ALFilter *) filter;

    switch (paramID) {
        case (AL_FILTER_SET_WAVETABLE):
            load->table = (ALWaveTable *) param;
            load->memin = load->table->base;
            load->sample = 0;
            switch (load->table->type) {
                case (AL_ADPCM_WAVE):
                    base->handler = func_80098FF0;
                    load->table->len = 9 * ((s32) (load->table->len / 9));
                    load->bookSize = 2 * load->table->waveInfo.adpcmWave.book->order *
                        load->table->waveInfo.adpcmWave.book->npredictors * 8;
                    if (load->table->waveInfo.adpcmWave.loop) {
                        load->loop.start = load->table->waveInfo.adpcmWave.loop->start;
                        load->loop.end = load->table->waveInfo.adpcmWave.loop->end;
                        load->loop.count = load->table->waveInfo.adpcmWave.loop->count;
                        func_8009BAB0(load->table->waveInfo.adpcmWave.loop->state,
                                      load->lstate, sizeof(ADPCM_STATE));
                    } else {
                        load->loop.start = load->loop.end = load->loop.count = 0;
                    }
                    break;

                case (AL_RAW16_WAVE):
                    base->handler = func_80099434;
                    if (load->table->waveInfo.rawWave.loop) {
                        load->loop.start = load->table->waveInfo.rawWave.loop->start;
                        load->loop.end = load->table->waveInfo.rawWave.loop->end;
                        load->loop.count = load->table->waveInfo.rawWave.loop->count;
                    } else {
                        load->loop.start = load->loop.end = load->loop.count = 0;
                    }
                    break;

                default:
                    break;
            }
            break;

        case (AL_FILTER_RESET):
            load->lastsam = 0;
            load->first = 1;
            load->sample = 0;
            if (load->table) {
                load->memin = load->table->base;
                if (load->table->type == AL_ADPCM_WAVE) {
                    if (load->table->waveInfo.adpcmWave.loop)
                        load->loop.count = load->table->waveInfo.adpcmWave.loop->count;
                } else if (load->table->type == AL_RAW16_WAVE) {
                    if (load->table->waveInfo.rawWave.loop)
                        load->loop.count = load->table->waveInfo.rawWave.loop->count;
                }
            }
            break;

        default:
            break;
    }
}

