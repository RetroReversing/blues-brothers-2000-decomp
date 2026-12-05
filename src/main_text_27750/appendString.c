#include "common.h"

/* Appends the NUL-terminated string src to the end of dest and returns dest. */ u8 *appendString(u8 *dest, u8 *src) {
    u8 *out;
    u8 c;

    out = dest;
    do {
    } while (*out++ != 0);
    out -= 1;
    do {
        c = *src;
        src += 1;
        *out = c;
        out += 1;
    } while (c & 0xFF);
    return dest;
}
