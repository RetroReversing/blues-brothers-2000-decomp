#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *getImageAsset();
s32 drawImageRect(void *, s32, s32, s32, s32);

/* Draws a combo meter icon centred on (x, y), scaled by scale/256; imageId -1 draws nothing. */ void func_80081E78(s32 imageId, s32 x, s32 y, s32 scale) {
    s32 *image; s32 scaledW; s32 scaledH; 
    y += 0x10;
    if (imageId != -1) {
        image = getImageAsset();
        scaledW = image[0]; scaledH = image[1];
        scaledW = scaledW * scale / 256;
        scaledH = scaledH * scale / 256;
        drawImageRect(image, x - scaledW, y - scaledH, x + scaledH, y + scaledH);
    }
}
