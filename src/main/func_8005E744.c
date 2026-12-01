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

s32 cameraGetMode();                                /* extern */
M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern s32 gCameraSoundId;

/* Loads the asset slots for the camera actor set, plus the extra slots in camera mode 9, and the camera sound effect. */ void func_8005E744(void) {
    loadAssetIntoSlot(0x26, 0x46B);
    setSoundSlot(0xDE, 0x473, 0);
    setSoundSlot(0xDF, 0x476, 0);
    setSoundSlot(0xE0, 0x471, 0);
    setSoundSlot(0xE1, 0x474, 0);
    setSoundSlot(0xE2, 0x46C, 0);
    setSoundSlot(0xE3, 0x46D, 0);
    setSoundSlot(0xE5, 0x472, 0);
    setSoundSlot(0xE6, 0x475, 0);
    setSoundSlot(0xE4, 0x470, 0);
    if (cameraGetMode() == 9) {
        setSoundSlot(0xE7, 0x46E, 0);
        setSoundSlot(0xE8, 0x46F, 0);
    }
    loadAssetIntoSlot(0x64, 0x467);
    setSoundSlot(0xE9, 0x46A, 0);
    setSoundSlot(0xEA, 0x469, 0);
    gCameraSoundId = loadSoundEffect(0x197);
}

