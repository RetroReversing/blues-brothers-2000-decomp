#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 7-bit or 15-bit packed value from src into obj->fAC (offset 0xAC) and returns the advanced src. */ u8 *func_8008C714(ObjW *obj, u8 *src) {
    s32 value;

    value = *src++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *src++;
    }
    obj->fAC = value;
    return src;
}

