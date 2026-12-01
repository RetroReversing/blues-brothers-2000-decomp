#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void memsetBytes(void *, s32, s32);
char *strchr(char *, s32);
extern char gSaveCharTable[];
extern char gSaveNameBuf[];

/* Encodes a text string into the 0x100-byte save buffer: each character is
 * uppercased and mapped to its index in the save charset (+0xF). Characters
 * not in the charset become '0'. Returns the buffer, zero-terminated. */
char *func_800269B8(u8 *text) {
    char *out;
    char *found;
    char code;
    out = gSaveNameBuf;
    memsetBytes(out, 0, 0x100);
    for (;;) {
        u8 ch = *text++;
        u8 c;
        if (ch == 0) {
            *out = 0;
            break;
        }
        c = ch;
        if ((u8)(c - 'a') < 26) {
            c -= 0x20;
        }
        found = strchr(gSaveCharTable, c);
        if (found != 0) {
            code = (found - gSaveCharTable) + 0xF;
        } else {
            code = 0x30;
        }
        *out = code;
        out++;
        *out = 0;
    }
    return gSaveNameBuf;
}
