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

M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setTextLine(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawText(M2C_UNK *);                   /* extern */
M2C_UNK tickActorTimerExpired();                            /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */
M2C_UNK drawMessage(M2C_UNK);                     /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_80000478;
extern M2C_UNK D_8000047C;
extern s32 gPauseMenuActive;
extern void *gPlayerActor;
extern void *D_80177E18;
extern M2C_UNK updatePlayerControl;

/* Shows the "too many objects" warning while the camera target is in play and the pause menu is closed: fades in over the timer, then draws the object counts. */ void func_8000C614(void *obj) {
    u8 buf[0x8];
    s32 timer;
    void *dl;
    void *dlNext;

    if ((M2C_FIELD(gPlayerActor, s32 *, 0x9C) == &updatePlayerControl) && (gPauseMenuActive == 0)) {
        tickActorTimerExpired();
        timer = M2C_FIELD(obj, s32 *, 0x64);
        if (timer <= 0) {
            do { M2C_FIELD(obj, M2C_UNK (**)(void *), 0xA0)(obj); } while (0);
            return;
        }
        M2C_FIELD(obj, s32 *, 0x5C) = (timer * 2);
        if ((timer * 2) >= 0x100) {
            do { do { do { M2C_FIELD(obj, s32 *, 0x5C) = 0xFF; } while (0); } while (0); } while (0);
        }
        do { do { do { setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(obj, s32 *, 0x5C)); } while (0); } while (0); } while (0);
        setTextLine(0x28, 0x64);
        if (M2C_FIELD(obj, s32 *, 0x70) == 1) {
            setTextLine(0xA0, 0x64);
            drawCenteredMessage(0x32);
        } else {
            setTextLine(0x14, 0x64);
            sprintf(buf, &D_80000478, M2C_FIELD(obj, s32 *, 0x70) - M2C_FIELD(obj, s32 *, 0x74));
            drawText(buf);
            drawMessage(0x33);
            sprintf(buf, &D_8000047C, M2C_FIELD(obj, s32 *, 0x70));
            drawText(buf);
            drawMessage(0x34);
        }
        dlNext = D_80177E18; dl = dlNext; dlNext = (s8 *) dlNext + 8; D_80177E18 = dlNext;
        M2C_FIELD(dl, s32 *, 0) = 0xE7000000;
        M2C_FIELD(dl, s32 *, 4) = 0;
    }
}



