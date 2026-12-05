#include "common.h"

/* Stores value into the parameter block for code 1 (word 0) or 6 (word 5); other codes are ignored. */
s32 alSaveParam(s32 *paramBlock, s32 code, s32 value) {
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
