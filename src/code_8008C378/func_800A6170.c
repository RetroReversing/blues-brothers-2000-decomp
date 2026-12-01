#include "decompdecomp_sync_f71842e36f21aac46fa4.h"
#line 1 "func.c"
/* Sends a buffer to the debug host one 32-bit word at a time. Addresses in the
   RSP register range (0x04000000-0x04FFFFFF) need a special read, so they take a
   separate path. */
void func_800A6170(char *data, int length) {
    int *p = (int *)data;
    unsigned int wordCount = ((unsigned int)length + 3) >> 2;
    int word;
    int tmpWord;
    if (!((unsigned int)data & 3)) {
        while (wordCount--) {
            if ((unsigned int)p >= 0x04000000U && (unsigned int)p < 0x05000000U) {
                readWordWhenDmaIdle(p++, &word);
                __rmonIOputw(word);
            } else {
                __rmonIOputw(*p++);
            }
        }
    } else {
        while (wordCount--) {
            __rmonMemcpy(&tmpWord, p, 4);
            __rmonIOputw(tmpWord);
            p++;
        }
    }
    __rmonIOflush();
}
