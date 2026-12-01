#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 lockPakAccess();
s32 unlockPakAccess();
s32 decodeSaveName();
s32 strncmpBytes();
s32 clearSaveSlots();
s32 osPfsDeleteFile();
s32 osPfsFileState();
extern char gGameSaveTag[];
extern char gSlotEmpty[];
extern char gPakFs[];
extern char gPakFileTable[];

/* Deletes the controller pak save file in a slot, and marks the slot empty if the pak delete succeeds. Returns 1 on success, 0 otherwise. */ s32 func_800265C0(s32 slot) {
    s32 entryOffset;
    void *dirEntry;
    void *fileName;

    lockPakAccess();
    entryOffset = slot << 5;
    fileName = entryOffset + gPakFileTable;
    if (strncmpBytes(decodeSaveName(fileName, 0x10), gGameSaveTag, 5) == 0) {
        clearSaveSlots();
    }
    dirEntry = entryOffset + (gPakFileTable - 0xE);
    if (osPfsDeleteFile(gPakFs, M2C_FIELD(dirEntry, u16 *, 8), M2C_FIELD(dirEntry, s32 *, 4), fileName, entryOffset + (gPakFileTable - 4)) != 0) {
        return 0;
    }
    M2C_FIELD(dirEntry, s8 *, 0xE) = 0xF;
    *((s32 *) ((slot * 4) + gSlotEmpty)) = osPfsFileState(gPakFs, slot, dirEntry);
    unlockPakAccess(gSlotEmpty);
    return 1;
}


