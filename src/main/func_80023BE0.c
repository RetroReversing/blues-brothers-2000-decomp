#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gCurrentSoundId;
extern char gImageAssetTable[];

/* Records a loaded resource in its slot: destination pointer, tag, and the current sound id. */ void func_80023BE0(s32 slot, s32 dest, s32 tag) {
    char *slotTable;
    void *slotEntry;

    slotTable = gImageAssetTable;
    slotEntry = (slot * 0xC) + slotTable;
    M2C_FIELD(slotEntry, s32 *, 0) = dest;
    M2C_FIELD(slotEntry, s32 *, 4) = tag;
    M2C_FIELD(slotEntry, s32 *, 8) = (s32) gCurrentSoundId;
}

