#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Chan {
    char pad0[0xC9];
    u8 xC9;
    char padCA[0x13C - 0xCA];
} Chan;

typedef struct Voice {
    char pad[0x1C];
} Voice;

typedef struct VoiceCfg {
    s16 priority;
    s16 fxBus;
    u8 unityPitch;
} VoiceCfg;

typedef struct Player {
    struct Player *next;
    void *clientData;
    void *handler;
} Player;

typedef struct Config {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    char pad28[0x40 - 0x28];
    s32 x40;
} Config;

void setMasterVolume(s32, s32);
void alSynAddPlayer(void *, Player *);
void alSynAllocVoice(void *, Voice *, VoiceCfg *);
void initSoundBankOnce(s32, s32);
void relocateBankHeader(s32);
void initEventQueue(s32);
void resetSeqChannel(Chan *);
void setMusicSched(s32);
void initAudioDriver(Config *, s32, s32);
void initAudioHeap(s32, s32);
void *audioHeapAlloc(s32);
void getAudioHeapUsed(void);
s32 updateSeqChannels(void *);

extern s32 osTvType;
extern Player D_8017B1F0;
extern Player *D_8017B1F4;
extern void *D_8017B1F8;
extern s32 gVoiceChannelCount;
extern Voice *gVoices;
extern Chan *gVoiceChannels;
extern Chan *gDynVoices;
extern s32 D_8017B214;
extern s32 D_8017B218;
extern s32 gNextSeqId;
extern s32 D_8017B224;
extern s32 gActiveSeqSlot;
extern s32 gSoundBankHandle;
extern s32 gLastEventValue;
extern s32 gSoundBankHeader;
extern s32 D_8017B23C;
extern s32 gActorCmdHook;
extern s32 D_8017B254;
extern s32 ddPiHandle;
extern char gSynth[];

/* Sets up the music driver from its config: the synth player, voice and channel pools, frame timing (60 Hz on NTSC, 50 Hz otherwise) and the master volume. */ void func_8008CDBC(Config *config) {
    VoiceCfg voiceCfg;
    s32 i;

    ddPiHandle = config->x40;
    D_8017B254 = config->x0;
    gVoiceChannelCount = config->x4 + 4;
    if (osTvType != 0) {
        D_8017B214 = 60;
    } else {
        D_8017B214 = 50;
    }
    D_8017B218 = 1000000 / D_8017B214;
    initAudioHeap(config->x10, config->x14);
    setMusicSched(config->x8);
    gVoices = audioHeapAlloc((gVoiceChannelCount - 4) * sizeof(Voice));
    gVoiceChannels = audioHeapAlloc(gVoiceChannelCount * sizeof(Chan));
    gDynVoices = gVoiceChannels + 4;
    initEventQueue(config->x24);
    gActiveSeqSlot = 0;
    gSoundBankHandle = 0;
    if (config->x18 != 0 && config->x1C != 0) {
        initSoundBankOnce(config->x18, config->x1C);
    }
    D_8017B23C = 0;
    gSoundBankHeader = 0;
    if (config->x20 != 0) {
        relocateBankHeader(config->x20);
    }
    gActorCmdHook = 0;
    gLastEventValue = 2;
    initAudioDriver(config, D_8017B214, 2);
    setMasterVolume(3, 0x7FFF);
    gNextSeqId = 1;
    D_8017B224 = 0x12345678;
    D_8017B1F0.next = 0;
    D_8017B1F8 = updateSeqChannels;
    D_8017B1F4 = &D_8017B1F0;
    alSynAddPlayer(gSynth, &D_8017B1F0);
    for (i = 0; i < gVoiceChannelCount; i++) {
        gVoiceChannels[i].xC9 = 0;
        resetSeqChannel(&gVoiceChannels[i]);
        voiceCfg.unityPitch = 0;
        voiceCfg.priority = config->xC;
        voiceCfg.fxBus = 0;
        if (i >= 4) {
            alSynAllocVoice(gSynth, &gVoices[i - 4], &voiceCfg);
        }
    }
    getAudioHeapUsed();
}

