#include "common_local_source_158913791706.h"

typedef struct N8C9ECB { u8 pad0[0x1C]; s32 f1C; } N8C9ECB;
typedef struct N8C9ECA { u8 pad0[0x74]; N8C9ECB *f74; u8 pad78[0xC]; s32 f84; } N8C9ECA;

/* Reads a 1-byte index (2 bytes when the high bit is set) from the stream, then stores the table entry's offset (6 bytes each) into obj->f84. Returns the advanced stream cursor. */ u8 *readEntryIndexToOffset(N8C9ECA *obj, u8 *cursor) {
    s32 index;

    index = *cursor++;
    if (index >= 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *cursor++;
    }
    obj->f84 = obj->f74->f1C + index * 6;
    return cursor;
}
