#include "common_local_source_158913790714.h"

typedef struct { s32 w; s32 h; } Rect;
Rect *getImageAsset(void);
void drawImageRect(Rect *, s32, s32, s32, s32);

/* Draws the current image asset centred on (centerX, centerY), scaled by scaleFactor; does nothing when imageId is -1. */ void drawImageCentered(s32 imageId, f32 centerX, f32 centerY, f32 scaleFactor) {
    Rect *image;
    f32 halfW;
    f32 halfH;

    if (imageId != -1) {
        image = getImageAsset();
        halfW = image->w;
        halfW = (halfW * scaleFactor) * 0.5;
        halfH = image->h;
        halfH = (halfH * scaleFactor) * 0.5;
        drawImageRect(image, centerX - halfW, centerY - halfH, centerX + halfW, centerY + halfH);
    }
}
