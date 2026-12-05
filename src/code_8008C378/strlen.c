#include "common.h"

/* identical to func_8004A0D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to str_len in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Returns length of a null‑terminated string */
/* Returns the length of the NUL-terminated string s, not counting the terminator. */ s32 strlen(u8 *s) {
    u8 *end = s;
    if (*s != 0) {
        do {
            end += 1;
        } while (*end != 0);
    }
    return end - s;
}
