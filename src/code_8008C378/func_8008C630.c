#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    u8 fB6;
    u8 pad_B7[0x1E];
    u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

/* Reads the start step (+0xB6) and step count (+0xD5) from the script stream, sets the rate at +0x20 and the angle step 2*PI/count at +0xDC, and returns the cursor past the data. */ /* Reads two bytes from the script stream: a flag at +0xB6 and a segment count at +0xD5. Sets the rate at +0x20 and the angle step (2*PI / count) at +0xDC, then returns the cursor past the data. */ u8 *func_8008C630(Obj8C630 *effect, u8 *cursor) {
    effect->fB6 = *cursor++;
    effect->fD5 = *cursor++;
    effect->f20 = (f32)*cursor / 50.0;
    effect->fDC = 6.2831852 / (f32)effect->fD5;
    return cursor + 1;
}

