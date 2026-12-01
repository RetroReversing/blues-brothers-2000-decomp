#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 piReadByte(s32);
void piWriteByte(s32, s32);

/* Copies count bytes from src to dst one at a time through the PI byte read and write helpers. */ void func_8000B140(s32 dst, s32 src, s32 count) {
    s32 pad[2];
    s32 remaining = count - 1; if (count != 0) { do { piWriteByte(dst++, piReadByte(src++) & 0xFF); do { remaining--; } while (0); } while (remaining != -1); }
}

