#include "common_local_source_158913791692.h"

typedef struct H8C7C8B { u8 pad0[0x18]; s32 f18; } H8C7C8B;
typedef struct H8C7C8A { u8 pad0[0x74]; H8C7C8B *f74; } H8C7C8A;
extern s32 readSeqEnvelope();

/* Reads an envelope index (one byte, or two when the high bit is set) from the sequence bytes and loads that envelope's 7-byte entry; returns the byte after the index. */ u8 *readSeqEnvelopeIndex(H8C7C8A *seq, u8 *bytes) {
    u32 index;

    index = *bytes++;
    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *bytes++;
    }
    readSeqEnvelope(seq, seq->f74->f18 + index * 7);
    return bytes;
}
