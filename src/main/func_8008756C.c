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

M2C_UNK warmUpIsqrtCache();                            /* extern */
M2C_UNK destroyActorsWithKey(M2C_UNK);                     /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK tickActorTimerExpired(void *);                      /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
extern s32 gPauseAllowed;
extern s32 gPadPressed;
extern M2C_UNK gBrotherActorTypes;
extern M2C_UNK gIntroSprites;
extern void *gIntroActors;
extern M2C_UNK updateFadeOutTransition;
extern M2C_UNK startBrothersSceneLoad;

/* Intro wait state: START skips to the next intro state. Otherwise it waits until two intro actors are ready, ticks a 150-frame timer, then hands off to the next intro state. */ void func_8008756C(void *self) {
    s32 i;
    s32 readyCount;
    void **slot;

    readyCount = 0;
    if (gPadPressed & 0x4000) {
        M2C_FIELD(self, M2C_UNK **, 0x9C) = &updateFadeOutTransition;
        setScreenFade(1, 0);
        gPauseAllowed = 1;
        M2C_FIELD(self, s32 *, 0x70) = 0;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x9D);
        return;
    }
    i = 0;
    slot = &gIntroActors;
    do {
        if (M2C_FIELD(*slot, s32 *, 0xC0) != 0) {
            readyCount += 1;
        }
        i += 1;
        slot += 1;
    } while (i < 4);
    if (readyCount == 2) {
        tickActorTimerExpired(self);
    } else {
        M2C_FIELD(self, s32 *, 0x64) = 0x96;
    }
    if ((readyCount == 2) && (M2C_FIELD(self, s32 *, 0x64) < 0)) {
        warmUpIsqrtCache();
        destroyActorsWithKey(0x101);
        setScreenFade(1, 0);
        M2C_FIELD(self, M2C_UNK **, 0x9C) = &startBrothersSceneLoad;
        M2C_FIELD(&gBrotherActorTypes, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(&gIntroSprites, void **, 0), s32 *, 0x84);
        M2C_FIELD(&gBrotherActorTypes, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(&gIntroSprites, void **, 4), s32 *, 0x84);
    }
}

