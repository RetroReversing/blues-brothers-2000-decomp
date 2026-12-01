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

s16 fixedCos(u16);                                      /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 tickActorTimerExpired(void *);                 /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
s16 fixedSin(u16);                                      /* extern */
extern void *gPlayerActor;
extern M2C_UNK wardenChase;
extern M2C_UNK wardenResumeChase;

/* Warden stun state: on entry it sends the sound and anim and starts the stun timer; when hit it nudges the camera target and resumes the chase, and when the timer ends it returns to the chase. */ void func_80067150(void *warden) {
    void **camTargetRef;
    if (M2C_FIELD(warden, s32 *, 0x7C) == 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x21);
        M2C_FIELD(warden, s32 *, 0x64) = 0x190;
        actorSetAnimIfChanged(warden, 0xF6, 0x100);
        M2C_FIELD(warden, s32 *, 0x7C) = 1;
    }
    if (M2C_FIELD(warden, s32 *, 0xC0) & 0x18) {
        M2C_FIELD(warden, M2C_UNK **, 0xD8) = &wardenResumeChase;
        M2C_FIELD(warden, s32 *, 0x7C) = 0;
        camTargetRef = &gPlayerActor;
        actorSetAnim((*camTargetRef), 0x1A, 0x100);
        M2C_FIELD((*camTargetRef), f32 *, 4) = (f32) (M2C_FIELD((*camTargetRef), f32 *, 4) - (f32) ((s32) (fixedSin(M2C_FIELD(warden, u16 *, 0x12)) * 0x4B) >> 0xE));
        M2C_FIELD((*camTargetRef), f32 *, 0xC) = (f32) (M2C_FIELD((*camTargetRef), f32 *, 0xC) - (f32) ((s32) (fixedCos(M2C_FIELD(warden, u16 *, 0x12)) * 0x4B) >> 0xE));
        return;
    }
    if (tickActorTimerExpired(warden) != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD2);
        M2C_FIELD(warden, s32 *, 0x7C) = 0;
        M2C_FIELD(warden, M2C_UNK **, 0xD8) = &wardenChase;
    }
}

