#include "common.h"

/* Returns the length of name in bytes, counting the NUL terminator (0 if name is empty). */ s32 nameLengthWithNul(u8 *name)
{
    u8 *cur;

    cur = name + 1;
    if (*name != 0) {
        do {
        } while (*cur++ != 0);
    }
    return cur - name;
}
