#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 D_80171A38;
extern s32 D_80171A3C;
extern s32 D_80171A40;
extern s32 D_80171998;
extern s32 D_80171990;
extern s32 D_801719A4;

/* Returns the combo meter slot value for a single button bit (0x8000 .. 0x100), or -1 for any other value. */ s32 func_80081F0C(s32 buttonBit) {
    if (buttonBit == 0x8000) {
        return D_80171A38;
    }
    if (buttonBit == 0x4000) {
        return D_80171A3C;
    }
    if (buttonBit == 0x800) {
        return D_80171A40;
    }
    if (buttonBit == 0x400) {
        return D_80171998;
    }
    if (buttonBit == 0x200) {
        return D_80171990;
    }
    if (buttonBit == 0x100) {
        return D_801719A4;
    }
    return -1;
}

