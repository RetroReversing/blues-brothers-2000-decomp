#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Sets up an audio heap: aligns the base to 16 bytes, stores the size, and clears the used count. */
void func_8009BA20(s32 *heap, s32 base, s32 size) {
    s32 pad;

    pad = 0x10 - (base & 0xF);
    if (pad != 0x10) {
        heap[0] = base + pad;
    } else {
        heap[0] = base;
    }
    heap[2] = size;
    heap[3] = 0;
    heap[1] = heap[0];
}
