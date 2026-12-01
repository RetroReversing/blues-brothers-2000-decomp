#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *memcpy(void *, const void *, u32);

/* Copies size bytes of data to the end of the stream buffer at +0x24, then advances the buffer end and the output position at +0x2C and +0x30. */ void func_80092920(void *stream, void *data, u32 size) {
    s32 newEnd;

    memcpy(*(void **)((u8 *)stream + 0x24), data, size);
    newEnd = *(s32 *)((u8 *)stream + 0x24) + size;
    *(s32 *)((u8 *)stream + 0x30) = newEnd;
    *(s32 *)((u8 *)stream + 0x2C) = newEnd;
}

