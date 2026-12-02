#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 cmd;
    s32 arg;
} AudioMsg;

typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    u8 pad74[0x80 - 0x74];
    s32 handle;
    s32 volume;
    s32 pitch;
    s32 pan;
    s32 vol2;
    s32 id;
} SfxObj;

extern char D_80001130[];
extern s32 D_801078A0;
extern s32 D_801078A4;
extern s32 D_801078A8;
extern s32 D_801078B0;
extern s32 D_801078B4;
extern s32 D_801078B8;
extern u8 D_801078C0[];
extern s32 D_801183E0;
extern u8 D_801183F8[];
extern u8 D_8011CAB0[];
extern u8 gAudioMsgQueue[];
extern s32 sSoundChannelMaxVol[];
extern s32 D_800B2ED0[];
extern s32 D_800B3818;
extern s32 D_800B381C;
extern s32 D_800B3820;
extern s32 D_800B3824;
extern s32 D_800B3828;
extern s32 D_800B382C;
extern s32 D_800B3830;
extern s32 D_800B3834;

s32 initMusicDriver(void);
void loadSoundAssets(void);
void debugPrintHook(char *, s32);
s32 osRecvMesg(void *, void *, s32);
void setMasterVolume(s32, s32);
void setVoiceChannelsForOwner(s32, s32);
void loadDmaTableEntry(s32, void *);
s32 startSeqAndNotify(void *);
void setVoiceChannelVolume(s32, s32);
void setSoundBankValue(void *);
s32 playBankSound(s32);
s32 playVoiceClip(s32, s32, s32, s32, s32);
void setVoiceVolumeById(s32, s32);
s32 cameraGetMode(void);
s32 countVoiceChannels(s32);
void setVoiceParamByOwner(s32, s32);
void setVoiceChannelsByOwner(s32, s32);
s32 tickActorTimerExpired(SfxObj *);
s32 randomRange(s32, s32);
void setVoiceGroupVolume(s32, f32);
void setActorCmdHook(s32);
void latchActiveSeqSlot(void *);
void emptyAudioTickHook(void);

/* Audio thread: waits on gAudioMsgQueue and handles each command (volume, music and SFX start/stop, voice parameters), never returns. */ void func_8002A3C8(void) {
    AudioMsg *msg;
    s32 arg;
    SfxObj *sfx;
    s32 voiceHandle;
    s32 id;

    id = initMusicDriver();
    loadSoundAssets();
    debugPrintHook(D_80001130, id);
    D_801078A4 = -1;
    D_801183E0 = 0;
    D_801078A0 = 0;
    D_801078A8 = 0x80;
    for (;;) {
        osRecvMesg(gAudioMsgQueue, &msg, 1);
        arg = msg->arg;
        switch (msg->cmd) {
        case 0:
            setMasterVolume(2, arg);
            break;
        case 1:
            setMasterVolume(1, arg);
            break;
        case 2:
            setMasterVolume(3, arg);
            break;
        case 3:
            if (arg == D_801078A4) {
                if (D_801078A0 != 0) {
                    break;
                }
                D_801078A0 = startSeqAndNotify(D_8011CAB0);
                setVoiceChannelVolume(D_801078A0, D_801078A8);
            } else {
                if (D_801078A0 != 0) {
                    setVoiceChannelsForOwner(D_801078A0, 0);
                    D_801078A0 = 0;
                }
                loadDmaTableEntry(arg, D_8011CAB0);
                D_801078A4 = arg;
                D_801078A0 = startSeqAndNotify(D_8011CAB0);
                setVoiceChannelVolume(D_801078A0, D_801078A8);
            }
            break;
        case 4:
            if (D_801078A0 != 0) {
                setVoiceChannelsForOwner(D_801078A0, 0);
                D_801078A0 = 0;
                D_801078A4 = -1;
                D_801078A8 = 0x80;
            }
            break;
        case 5:
            if (arg < 0xDC) {
                setSoundBankValue(D_801078C0);
                playBankSound(arg);
            }
            break;
        case 6:
            if (arg < 0xDC) {
                setSoundBankValue(D_801078C0);
                setVoiceVolumeById(playVoiceClip(arg, D_801078B0, D_801078B4, 0, -1), D_800B3818);
                D_800B3818 = 0;
            }
            break;
        case 7:
            if (arg < 0xDC) {
                setSoundBankValue(D_801078C0);
                voiceHandle = playVoiceClip(arg, D_801078B0, D_801078B4, 0, -1);
                setVoiceVolumeById(voiceHandle, D_800B2ED0[cameraGetMode()]);
            }
            break;
        case 8:
            if (arg < 0xDC) {
                setSoundBankValue(D_801078C0);
                voiceHandle = playVoiceClip(arg, sSoundChannelMaxVol[arg], D_801078B4, 0, -1);
                setVoiceVolumeById(voiceHandle, D_800B2ED0[cameraGetMode()]);
                if (arg == 3) {
                    D_800B3830 = voiceHandle;
                }
            }
            break;
        case 9:
            setSoundBankValue(D_801078C0);
            D_801078B8 = playBankSound(arg);
            break;
        case 10:
            if (D_801078B8 != 0) {
                setVoiceChannelsForOwner(D_801078B8, 0);
            }
            break;
        case 11:
            D_801078B0 = arg;
            break;
        case 12:
            D_801078B4 = arg;
            break;
        case 13:
            D_800B3818 = arg;
            break;
        case 14:
            D_801078A8 = arg;
            if (D_801078A0 != 0) {
                setVoiceChannelVolume(D_801078A0, arg);
            }
            break;
        case 15:
            if (D_801078A0 != 0) {
                setVoiceParamByOwner(D_801078A0, arg);
            }
            break;
        case 16:
            if (D_801078A0 != 0) {
                setVoiceChannelsByOwner(D_801078A0, arg);
            }
            break;
        case 17:
            sfx = (SfxObj *)arg;
            if (sfx->id != -1) {
                if (sfx->handle == 0) {
                    setSoundBankValue(D_801078C0);
                    sfx->handle = playVoiceClip(sfx->id, sfx->vol2, sfx->pan, 0, -1);
                } else if (countVoiceChannels(sfx->handle) != 0) {
                    setVoiceParamByOwner(sfx->handle, sfx->vol2);
                    setVoiceChannelsByOwner(sfx->handle, sfx->pan);
                } else if (tickActorTimerExpired(sfx) != 0) {
                    setSoundBankValue(D_801078C0);
                    sfx->handle = playVoiceClip(sfx->id, sfx->vol2, sfx->pan, 0, -1);
                    sfx->unk64 = sfx->unk70 * (randomRange(0, 0x28) + 0x50);
                }
                if (sfx->volume < D_800B2ED0[cameraGetMode()]) {
                    sfx->volume = D_800B2ED0[cameraGetMode()];
                }
                setVoiceVolumeById(sfx->handle, sfx->volume);
                setVoiceGroupVolume(sfx->handle, sfx->pitch / 10);
            } else if (sfx->handle != 0) {
                setVoiceChannelsForOwner(sfx->handle, 0);
                sfx->handle = 0;
            }
            break;
        case 18:
            sfx = (SfxObj *)arg;
            if (D_801078A0 != 0) {
                setVoiceParamByOwner(D_801078A0, sfx->vol2);
                setVoiceChannelsByOwner(D_801078A0, sfx->pan);
                setVoiceVolumeById(D_801078A0, sfx->volume);
            }
            break;
        case 19:
            setSoundBankValue(D_801078C0);
            D_800B381C = playBankSound(0x4B);
            setVoiceVolumeById(D_800B381C, D_800B2ED0[cameraGetMode()]);
            break;
        case 20:
            if (D_800B381C != 0) {
                setVoiceChannelsForOwner(D_800B381C, 0);
                D_800B381C = 0;
            }
            break;
        case 21:
            setSoundBankValue(D_801078C0);
            voiceHandle = playBankSound(0x2F);
            setVoiceGroupVolume(voiceHandle, 10.0f);
            setVoiceVolumeById(voiceHandle, D_800B2ED0[cameraGetMode()]);
            break;
        case 22:
            if (D_800B3834 == 0) {
                setActorCmdHook(arg);
                D_800B3834 = arg;
            }
            break;
        case 23:
            if (D_800B3834 != 0) {
                setActorCmdHook((s32)emptyAudioTickHook);
                D_800B3834 = 0;
            }
            break;
        case 24:
            setSoundBankValue(D_801078C0);
            D_800B3820 = playBankSound(0x49);
            setVoiceVolumeById(D_800B3820, D_800B2ED0[cameraGetMode()]);
            break;
        case 25:
            if (D_800B3820 != 0) {
                setVoiceChannelsForOwner(D_800B3820, 0);
                D_800B3820 = 0;
            }
            break;
        case 26:
            setSoundBankValue(D_801078C0);
            D_800B3824 = playBankSound(0x4F);
            setVoiceVolumeById(D_800B3824, D_800B2ED0[cameraGetMode()]);
            break;
        case 27:
            if (D_800B3824 != 0) {
                setVoiceChannelsForOwner(D_800B3824, 0);
                D_800B3824 = 0;
            }
            break;
        case 28:
            if (D_800B3828 == 0) {
                loadDmaTableEntry(arg + 0xB, D_8011CAB0);
                latchActiveSeqSlot(D_801183F8);
                D_800B3828 = startSeqAndNotify(D_8011CAB0);
            }
            break;
        case 29:
            if (D_800B3828 != 0) {
                setVoiceChannelsForOwner(D_800B3828, 0);
                D_800B3828 = 0;
            }
            break;
        case 30:
            if (D_800B382C == 0) {
                loadDmaTableEntry(0xD, D_8011CAB0);
                latchActiveSeqSlot(D_801183F8);
                D_800B382C = startSeqAndNotify(D_8011CAB0);
            }
            break;
        case 31:
            if (D_800B382C != 0) {
                setVoiceChannelsForOwner(D_800B382C, 0);
                D_800B382C = 0;
            }
            break;
        case 32:
            if (D_800B3830 != 0) {
                setVoiceChannelsForOwner(D_800B3830, 0);
                D_800B3830 = 0;
            }
            break;
        }
    }
}



