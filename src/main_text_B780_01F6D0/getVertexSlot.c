#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80000D80;
extern s32 spriteVertCount;
extern s32 spriteVertBase;

/* Returns the next free sprite vertex index if at least 0x515 slots remain in the vertex buffer; otherwise prints a warning and returns -1. */ s32 getVertexSlot(void) {
    s32 slot;
    if ((spriteVertCount - spriteVertBase) < 0x515) {
        slot = spriteVertCount;
    } else {
        debugPrintf(&D_80000D80);
        slot = -1;
    }
    return slot;
}
