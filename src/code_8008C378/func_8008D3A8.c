#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 gVoiceChannelCount;
extern Entry *gDynVoices;
extern s32 gActiveSeqSlot;
extern u8 *gSoundBankHeader;
extern u8 *D_8017B23C;
s32 startVoiceSeq(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 playDynVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
s32 func_8008D3A8(s32 slot, s32 p1, s32 p2, s32 useDyn, s32 param) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (D_8017B23C != NULL) {
        bank = D_8017B23C;
        D_8017B23C = NULL;
    } else {
        bank = gSoundBankHeader;
        if (bank == NULL) {
            gActiveSeqSlot = 0;
            return 0;
        }
    }
    if (gActiveSeqSlot == 0) {
        gActiveSeqSlot = *(s32 *)(bank + 0x10);
    }
    if (useDyn != 0) {
        dynVoice = gDynVoices;
        for (idx = 4; idx < gVoiceChannelCount; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = startVoiceSeq(dynVoice, bank, slot, p1, p2, param);
                gActiveSeqSlot = 0;
                return result;
            }
        }
    }
    result = playDynVoice(bank, slot, p1, p2, param);
    gActiveSeqSlot = 0;
    return result;
}

