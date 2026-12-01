#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u16 frames;
    u8 pad4[3];
    u8 flags;
} AnimHdr;

typedef struct {
    f32 base;
    f32 mul;
} AnimScale;

typedef struct {
    s32 pos;
    s32 scl;
    s32 rotBits;
} AnimTrack;

typedef struct {
    s32 v[9];
} Key9;

typedef struct {
    f32 v[9];
} Out9;

typedef struct {
    AnimHdr *hdr;
    AnimScale *scale;
    u8 pad8[0xC - 0x8];
    s32 rotShift;
    u8 pad10[0x14 - 0x10];
    f32 sclMul;
    s32 count;
    u8 pad1C[0x30 - 0x1C];
    u8 *p;
    s32 bit;
    u8 pad38[0x40 - 0x38];
    s32 frame;
    AnimTrack *tracks;
    Key9 *acc;
    Key9 *cur;
} AnimDec;

void rewindAnimDecoder(AnimDec *);
extern f64 D_80007870;

#define NIBBLE(dst)                                         \
    {                                                       \
        s32 t;                                              \
        if (bit < 5) {                                      \
            t = *p >> bit;                                  \
        } else {                                            \
            t = (*p >> bit) | (p[1] << (8 - bit));          \
        }                                                   \
        dst = t & 0xF;                                      \
    }                                                       \
    bit += 4;                                               \
    if (bit >= 8) {                                         \
        bit -= 8;                                           \
        p++;                                                \
    }

#define ONEBIT(dst)                                         \
    dst = (*p >> bit) & 1;                                  \
    bit += 1;                                               \
    if (bit >= 8) {                                         \
        bit -= 8;                                           \
        p++;                                                \
    }

#define BITS(dst, n)                                                        \
    k = n;                                                                  \
    dst = 0;                                                                \
    sh = 0;                                                                 \
    while (k >= 8) {                                                        \
        if (bit == 0) {                                                     \
            dst |= *p << sh;                                                \
        } else {                                                            \
            dst |= (((*p >> bit) | (p[1] << (8 - bit))) & 0xFF) << sh;      \
        }                                                                   \
        p++;                                                                \
        k -= 8;                                                             \
        sh += 8;                                                            \
    }                                                                       \
    if (k > 0) {                                                            \
        switch (k) {                                                        \
        case 1:                                                             \
            dst |= ((*p >> bit) & 1) << sh;                                 \
            break;                                                          \
        case 2:                                                             \
            if (bit < 7) {                                                  \
                dst |= ((*p >> bit) & 3) << sh;                             \
            } else {                                                        \
                dst |= (((*p >> 7) | (p[1] << 1)) & 3) << sh;               \
            }                                                               \
            break;                                                          \
        case 3:                                                             \
            if (bit < 6) {                                                  \
                dst |= ((*p >> bit) & 7) << sh;                             \
            } else {                                                        \
                dst |= (((*p >> bit) | (p[1] << (8 - bit))) & 7) << sh;     \
            }                                                               \
            break;                                                          \
        case 4:                                                             \
            if (bit < 5) {                                                  \
                dst |= ((*p >> bit) & 0xF) << sh;                           \
            } else {                                                        \
                dst |= (((*p >> bit) | (p[1] << (8 - bit))) & 0xF) << sh;   \
            }                                                               \
            break;                                                          \
        case 5:                                                             \
            if (bit < 4) {                                                  \
                dst |= ((*p >> bit) & 0x1F) << sh;                          \
            } else {                                                        \
                dst |= (((*p >> bit) | (p[1] << (8 - bit))) & 0x1F) << sh;  \
            }                                                               \
            break;                                                          \
        case 6:                                                             \
            if (bit < 3) {                                                  \
                dst |= ((*p >> bit) & 0x3F) << sh;                          \
            } else {                                                        \
                dst |= (((*p >> bit) | (p[1] << (8 - bit))) & 0x3F) << sh;  \
            }                                                               \
            break;                                                          \
        case 7: {                                                           \
            s32 t;                                                          \
            if (bit < 2) {                                                  \
                t = *p >> bit;                                              \
            } else {                                                        \
                t = (*p >> bit) | (p[1] << (8 - bit));                      \
            }                                                               \
            dst |= (t & 0x7F) << sh;                                        \
            break;                                                          \
        }                                                                   \
        }                                                                   \
        bit += k;                                                           \
        if (bit >= 8) {                                                     \
            bit -= 8;                                                       \
            p++;                                                            \
        }                                                                   \
    }

/* Decodes one animation frame: reads packed bit-coded position, rotation and scale deltas for each track, accumulates them, and writes the scaled output keys. */ void func_8003F44C(AnimDec *dec, Out9 *outKeys) {
    u8 *p;
    s32 bit;
    s32 posWidth;
    s32 rotWidth;
    s32 sclWidth;
    s32 trackIdx;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 rotX;
    s32 rotY;
    s32 rotZ;
    s32 sclX;
    s32 sclY;
    s32 sclZ;
    s32 hasDelta;
    s32 rotMask;
    s32 rotWidthUsed;
    s32 k;
    s32 sh;

    p = dec->p;
    bit = dec->bit;
    posWidth = 0;
    if (dec->hdr->flags & 1) {
        NIBBLE(posWidth);
        if (posWidth == 0xF) {
            posWidth = 0x11;
        }
    }
    NIBBLE(rotWidth);
    if (rotWidth == 0xF) {
        rotWidth = 0x11;
    }
    NIBBLE(sclWidth);
    if (sclWidth == 0xF) {
        sclWidth = 0x11;
    }
    for (trackIdx = 0; trackIdx < dec->count; trackIdx++) {
        posX = posY = posZ = 0;
        if ((dec->hdr->flags & 1) && dec->tracks[trackIdx].pos != 0 && posWidth > 0) {
            ONEBIT(hasDelta);
            if (hasDelta != 0) {
                BITS(posX, posWidth);
                if ((posX >> (posWidth - 1)) & 1) {
                    posX |= -(1 << posWidth);
                }
                BITS(posY, posWidth);
                if ((posY >> (posWidth - 1)) & 1) {
                    posY |= -(1 << posWidth);
                }
                BITS(posZ, posWidth);
                if ((posZ >> (posWidth - 1)) & 1) {
                    posZ |= -(1 << posWidth);
                }
            }
        }
        rotX = rotY = rotZ = 0;
        if (rotWidth > 0) {
            rotWidthUsed = rotWidth;
            if (dec->tracks[trackIdx].rotBits < rotWidthUsed) {
                rotWidthUsed = dec->tracks[trackIdx].rotBits;
            }
            if (bit < 6) {
                rotMask = (*p >> bit) & 7;
            } else {
                rotMask = ((*p >> bit) | (p[1] << (8 - bit))) & 7;
            }
            bit += 3;
            if (bit >= 8) {
                bit -= 8;
                p++;
            }
            if (rotMask & 1) {
                BITS(rotX, rotWidthUsed);
                if ((rotX >> (rotWidthUsed - 1)) & 1) {
                    rotX |= -(1 << rotWidthUsed);
                }
                if (rotX >= 0) {
                    rotX += 1;
                }
            }
            if (rotMask & 2) {
                BITS(rotY, rotWidthUsed);
                if ((rotY >> (rotWidthUsed - 1)) & 1) {
                    rotY |= -(1 << rotWidthUsed);
                }
                if (rotY >= 0) {
                    rotY += 1;
                }
            }
            if (rotMask & 4) {
                BITS(rotZ, rotWidthUsed);
                if ((rotZ >> (rotWidthUsed - 1)) & 1) {
                    rotZ |= -(1 << rotWidthUsed);
                }
                if (rotZ >= 0) {
                    rotZ += 1;
                }
            }
        }
        sclX = sclY = sclZ = 0;
        if (dec->tracks[trackIdx].scl != 0 && sclWidth > 0) {
            ONEBIT(hasDelta);
            if (hasDelta != 0) {
                BITS(sclX, sclWidth);
                if ((sclX >> (sclWidth - 1)) & 1) {
                    sclX |= -(1 << sclWidth);
                }
                BITS(sclY, sclWidth);
                if ((sclY >> (sclWidth - 1)) & 1) {
                    sclY |= -(1 << sclWidth);
                }
                do {
                    BITS(sclZ, sclWidth);
                } while (0);
                if ((sclZ >> (sclWidth - 1)) & 1) {
                    sclZ |= -(1 << sclWidth);
                }
            }
        }
        if (dec->frame < 2) {
            dec->cur[trackIdx].v[0] = posX;
            do {
                dec->cur[trackIdx].v[1] = posY;
            } while (0);
            dec->cur[trackIdx].v[2] = posZ;
            dec->cur[trackIdx].v[3] = rotX;
            dec->cur[trackIdx].v[4] = rotY;
            dec->cur[trackIdx].v[5] = rotZ;
            dec->cur[trackIdx].v[6] = sclX;
            dec->cur[trackIdx].v[7] = sclY;
            dec->cur[trackIdx].v[8] = sclZ;
        } else {
            dec->cur[trackIdx].v[0] += posX;
            dec->cur[trackIdx].v[1] += posY;
            dec->cur[trackIdx].v[2] += posZ;
            dec->cur[trackIdx].v[3] += rotX;
            dec->cur[trackIdx].v[4] += rotY;
            dec->cur[trackIdx].v[5] += rotZ;
            dec->cur[trackIdx].v[6] += sclX;
            dec->cur[trackIdx].v[7] += sclY;
            dec->cur[trackIdx].v[8] += sclZ;
        }
        dec->acc[trackIdx].v[0] += dec->cur[trackIdx].v[0];
        dec->acc[trackIdx].v[1] += dec->cur[trackIdx].v[1];
        dec->acc[trackIdx].v[2] += dec->cur[trackIdx].v[2];
        dec->acc[trackIdx].v[3] += dec->cur[trackIdx].v[3];
        dec->acc[trackIdx].v[4] += dec->cur[trackIdx].v[4];
        dec->acc[trackIdx].v[5] += dec->cur[trackIdx].v[5];
        dec->acc[trackIdx].v[6] += dec->cur[trackIdx].v[6];
        dec->acc[trackIdx].v[7] += dec->cur[trackIdx].v[7];
        dec->acc[trackIdx].v[8] += dec->cur[trackIdx].v[8];
        if (outKeys != NULL) {
            outKeys[trackIdx].v[0] = dec->scale->base + dec->acc[trackIdx].v[0] * dec->scale->mul;
            outKeys[trackIdx].v[1] = dec->scale->base + dec->acc[trackIdx].v[1] * dec->scale->mul;
            outKeys[trackIdx].v[2] = dec->scale->base + dec->acc[trackIdx].v[2] * dec->scale->mul;
            outKeys[trackIdx].v[3] = (f32) dec->acc[trackIdx].v[3] * D_80007870 / (f32) (1 << dec->rotShift);
            outKeys[trackIdx].v[4] = (f32) dec->acc[trackIdx].v[4] * D_80007870 / (f32) (1 << dec->rotShift);
            outKeys[trackIdx].v[5] = (f32) dec->acc[trackIdx].v[5] * D_80007870 / (f32) (1 << dec->rotShift);
            outKeys[trackIdx].v[6] = dec->acc[trackIdx].v[6] * dec->sclMul;
            outKeys[trackIdx].v[7] = dec->acc[trackIdx].v[7] * dec->sclMul;
            outKeys[trackIdx].v[8] = dec->acc[trackIdx].v[8] * dec->sclMul;
        }
    }
    dec->p = p;
    dec->bit = bit;
    dec->frame++;
    if (dec->frame >= dec->hdr->frames) {
        rewindAnimDecoder(dec);
    }
}

