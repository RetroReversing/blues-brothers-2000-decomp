#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gFadeState;
extern s32 gFadeAlpha;
/* Returns 1 when the screen fade has finished: alpha is fully opaque for a fade-out (states 1 and 2) or fully clear for a fade-in (state 3); otherwise 0. */ s32 func_8002ECB8(void) {
    switch (gFadeState) {
    case 1:
    case 2:
        if (gFadeAlpha == 0xFF) return 1;
        break;
    case 3:
        if (gFadeAlpha == 0) return 1;
        break;
    }
    return 0;
}

