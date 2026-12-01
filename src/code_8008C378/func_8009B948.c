#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Stores value into the parameter block for code 1 (word 0) or 6 (word 5); other codes are ignored. */
s32 func_8009B948(s32 *paramBlock, s32 code, s32 value) {
    switch (code) {
    case 1:
        paramBlock[0] = value;
        break;
    case 6:
        paramBlock[5] = value;
        break;
    }
    return 0;
}

