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

M2C_UNK setCurrentSoundId(s32);                         /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern s32 gCurrentSoundId;
extern M2C_UNK gMeterPipImage;
extern M2C_UNK D_801700F8;
extern s32 gMeterBackgroundImage;

/* Loads the speedometer meter's sound effects, then restores the previously current sound id. */ void func_8007C780(void) {
    s32 prevSoundId;

    prevSoundId = gCurrentSoundId;
    setCurrentSoundId(0x122);
    M2C_FIELD(&gMeterPipImage, s32 *, 0) = loadSoundEffect(0x1F1);
    M2C_FIELD(&gMeterPipImage, s32 *, 4) = loadSoundEffect(0x1F2);
    gMeterBackgroundImage = loadSoundEffect(0x20E);
    M2C_FIELD(&D_801700F8, s32 *, 0) = loadSoundEffect(0xD40);
    M2C_FIELD(&D_801700F8, s32 *, 4) = loadSoundEffect(0xD3F);
    setCurrentSoundId(prevSoundId);
}

