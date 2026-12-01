#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8004A0A0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strchr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of ch in the NUL-terminated str, or NULL. */
/* Returns a pointer to the first occurrence of target in the NUL-terminated str, or NULL. */ u8 *func_800A67B0(u8 *str, s32 target) {
    u8 *cursor = str;
    u8 current = *cursor;
    u8 wanted = target;

    if (current != wanted) {
        do {
            if (current == 0) {
                return NULL;
            }
            cursor++;
            current = *cursor;
        } while (current != wanted);
    }
    return cursor;
}

