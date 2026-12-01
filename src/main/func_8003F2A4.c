#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct AnimChannel {
    u8 pad0[0x10];
    f32 transX;
    f32 transY;
    f32 transZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
} AnimChannel;

typedef struct AnimChannelState {
    s32 accX;
    s32 accY;
    s32 accZ;
    s32 rotStepX;
    s32 rotStepY;
    s32 rotStepZ;
    s32 transX;
    s32 transY;
    s32 transZ;
} AnimChannelState;

typedef struct AnimHeader {
    u8 pad0[0x14];
    AnimChannel *channels;
    u8 pad1[0xC];
    f32 scale;
} AnimHeader;

typedef struct AnimDecoder {
    u8 pad0[0xC];
    s32 fracBits;
    AnimHeader *header;
    u8 pad1[4];
    s32 channelCount;
    u8 pad2[0x14];
    s32 pos0;
    s32 pos1;
    s32 start0;
    s32 start1;
    s32 elapsed;
    u8 pad3[4];
    AnimChannelState *state;
} AnimDecoder;

/* Resets the decoder to the start of its clip and recomputes each channel's translation and per-frame rotation step from the header. */
void func_8003F2A4(AnimDecoder *decoder) {
    s32 i;

    decoder->elapsed = 0;
    decoder->pos0 = decoder->start0;
    decoder->pos1 = decoder->start1;
    for (i = 0; i < decoder->channelCount; i++) {
        decoder->state[i].transX = (s32) (decoder->header->channels[i].transX * decoder->header->scale);
        decoder->state[i].transY = (s32) (decoder->header->channels[i].transY * decoder->header->scale);
        decoder->state[i].transZ = (s32) (decoder->header->channels[i].transZ * decoder->header->scale);
        decoder->state[i].rotStepX = (s32) ((f64) (decoder->header->channels[i].rotX * (f32) (1 << decoder->fracBits)) / 6.283185307179586);
        decoder->state[i].rotStepY = (s32) ((f64) (decoder->header->channels[i].rotY * (f32) (1 << decoder->fracBits)) / 6.283185307179586);
        decoder->state[i].rotStepZ = (s32) ((f64) (decoder->header->channels[i].rotZ * (f32) (1 << decoder->fracBits)) / 6.283185307179586);
        decoder->state[i].accX = 0;
        decoder->state[i].accY = 0;
        decoder->state[i].accZ = 0;
    }
}

