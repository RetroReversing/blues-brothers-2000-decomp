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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK stepActorPhysics(void *);                      /* extern */
extern f64 D_80009590;
extern void *gPursuitRound;
extern M2C_UNK gMeterPipImage;

/* Per-frame update for a meter pip: handles its flagged states, sends HUD commands, counts finished pursuit rounds, and flips its image each time its timer expires. */ void func_8007C1C8(void *pip) {
    s32 imageIndex;

    if (M2C_FIELD(pip, s32 *, 0xC0) & 2) {
        { M2C_FIELD(pip, f32 *, 0x50) = (f32) ((f64) M2C_FIELD(pip, f32 *, 0x50) * D_80009590); }
        { { M2C_FIELD(pip, s32 *, 0xC0) = (s32) ((M2C_FIELD(pip, s32 *, 0xC0) | 4) & ~2); } }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 2);
    }
    if (M2C_FIELD(pip, s32 *, 0xC0) & 1) {
        { M2C_FIELD(pip, M2C_UNK (**)(void *), 0xA0)(pip); }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 9);
        M2C_FIELD(gPursuitRound, s32 *, 0x8C) = (s32) (M2C_FIELD(gPursuitRound, s32 *, 0x8C) + 1);
        return;
    }
    if (M2C_FIELD(pip, f32 *, 8) < (f32) M2C_FIELD(pip, s32 *, 0x94)) {
        { M2C_FIELD(pip, M2C_UNK (**)(void *), 0xA0)(pip); }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x19);
        return;
    }
    { stepActorPhysics(pip); }
    if (tickActorTimerExpired(pip) != 0) {
        { M2C_FIELD(pip, s32 *, 0x64) = 2; }
        imageIndex = M2C_FIELD(pip, s32 *, 0x80) ^ 1;
        M2C_FIELD(pip, s32 *, 0x80) = imageIndex;
        M2C_FIELD(pip, s32 *, 0x60) = (s32) (&gMeterPipImage)[imageIndex];
    }
}


