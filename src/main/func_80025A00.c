#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

M2C_UNK setRscSlot(s32, M2C_UNK, s32);           /* extern */
M2C_UNK heapFreeBlock(s32);                         /* extern */
s32 heapAlloc(s32);                             /* extern */
M2C_UNK loadRscFileTable();                            /* extern */
s32 rscIdToIndex(s32);                             /* extern */
M2C_UNK dmaRomToRam(s32, s32, s32);               /* extern */
M2C_UNK zlibUncompress(M2C_UNK, s32 *, s32, s32);    /* extern */
extern s32 rscFileTable;

/* Loads resource resId from the ROM into a temporary heap buffer, inflates it into dest, records it in a slot, then frees the buffer and returns the entry tag. */ s32 func_80025A00(s32 resId, M2C_UNK dest) {
    s32 destLen;
    s32 romSize;
    s32 romStart;
    s32 entryTag;
    s32 slot;
    s32 buf;
    void *entry;
    s32 pad[20];

    loadRscFileTable();
    slot = rscIdToIndex(resId);
    entry = (slot * 8) + rscFileTable;
    romStart = M2C_FIELD(entry, s32 *, 0);
    entryTag = M2C_FIELD(entry, s32 *, 4);
    romSize = M2C_FIELD(entry, s32 *, 8) - romStart;
    destLen = entryTag;
    buf = heapAlloc(romSize);
    dmaRomToRam(romStart, buf, romSize);
    zlibUncompress(dest, &destLen, buf, romSize);
    setRscSlot(slot, dest, entryTag);
    heapFreeBlock(buf);
    return entryTag;
}

