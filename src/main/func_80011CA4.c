#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 func_80095F60(u16);
void checkPickupCollect(void *);
extern s32 gTextWaveTime;

typedef struct {
    u8 pad0[0x68];
    s32 unk68;
    u8 pad6C[0x10];
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x1C];
    void (*unkA0)();
} Obj;

/* Advances one wave-text character: runs the end callback once the phase passes 0x3B7, steps the phase, and sets the visibility field from the sine value's sign. */ void func_80011CA4(Obj *textObj) {
    s16 waveValue;

    if (textObj->unk80 >= 0x3B7) {
        textObj->unkA0();
    }
    waveValue = func_80095F60(textObj->unk80 * gTextWaveTime);
    textObj->unk80 += 5;
    if ((waveValue >> 9) > 0) {
        textObj->unk68 = textObj->unk7C;
    } else {
        textObj->unk68 = -1;
    }
    checkPickupCollect(textObj);
}

