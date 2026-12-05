#include "common_local_source_158913791687.h"

typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 7-bit or 15-bit packed value from src into obj->fAC (offset 0xAC) and returns the advanced src. */ u8 *readPackedValueToFieldAC(ObjW *obj, u8 *src) {
    s32 value;

    value = *src++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *src++;
    }
    obj->fAC = value;
    return src;
}
