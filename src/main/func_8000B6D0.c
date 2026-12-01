#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Returns the length of name in bytes, counting the NUL terminator (0 if name is empty). */ s32 func_8000B6D0(u8 *name)
{
    u8 *cur;

    cur = name + 1;
    if (*name != 0) {
        do {
        } while (*cur++ != 0);
    }
    return cur - name;
}

