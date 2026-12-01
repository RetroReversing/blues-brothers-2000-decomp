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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 getImageAsset(s32);                             /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK drawImage(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern s32 D_8014AB30;
extern M2C_UNK updateWardenIntro;

/* Draws the camera mode indicator image, slotted by the current mode, unless no 0x800 actor is active or the target is the warden intro. */ void func_80067FF4(void *camHud) {
    void *target;

    if (findActorByKey(0x800, 0) == 0) {
        target = M2C_FIELD(camHud, void **, 0xA4);
        if ((target != NULL) && (M2C_FIELD(target, s32 *, 0xD8) != &updateWardenIntro)) {
            setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(camHud, s32 *, 0x8C));
            drawImage(getImageAsset(D_8014AB30), ((4 - M2C_FIELD(camHud, s32 *, 0x90)) << 5) + 0x96, 0x1E, 0);
        }
    }
}

