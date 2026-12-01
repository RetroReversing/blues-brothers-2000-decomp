#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* Draws the sound cue panel: a picture at (0x60, 0x14) and four centred message lines, tinted by the cue actor's alpha field. */
void func_80031934(void *cue) {
    setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(cue, s32 *, 0x6C));
    drawImage(getImageAsset(loadSoundEffect(0x1F0)), 0x60, 0x14, 0);
    setTextPen(0xA0, 0xB);
    drawCenteredMessage(0x3D);
    setTextPen(0xA0, 0xC);
    drawCenteredMessage(0x3E);
    setTextPen(0xA0, 0xD);
    drawCenteredMessage(0x3F);
    setTextPen(0xA0, 0xF);
    drawCenteredMessage(0x40);
}
