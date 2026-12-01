#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Aux bus parameter setter. For param 2, appends value to the bus's list: the list pointer is at bus+0x1C and its count at bus+0x14. Always returns 0. */
int func_80099BDC(char *bus, int param, int value) {
    char *list = *(char **)(bus + 0x1C);
    if (param == 2) {
        int count = *(int *)(bus + 0x14);
        *(int *)(bus + 0x14) = count + 1;
        ((int *)list)[count] = value;
    }
    return 0;
}
