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

s32 sendAudioCommand();
s32 tickActorTimerExpired();
s32 actorSetAnimIfChanged();
extern f32 D_80008D00;
extern f32 D_80008D04;
extern f32 D_80008D08;
extern s32 D_80140228;
extern s32 wardenPauseBeforeChase;
extern s32 wardenBeginChase;
extern s32 updateWardenFinishedScene;

typedef struct { unsigned char pad_0[100]; int field_64; unsigned char pad_68[8]; int field_70; int field_74; int field_78; int field_7C; int field_80; unsigned char pad_84[60]; int field_C0; unsigned char pad_C4[20]; void * field_D8; float field_DC; unsigned char pad_E0[16]; int field_F0; } __repair_record_arg0;
/* Per-frame state for a warden resuming its chase: sets up the chase animation on first entry, sends the chase commands when the warden is in range, counts down the pending hits, and switches the actor's update callback when the timer runs out. */ s32 func_800672A0(void *arg0) {
    f32 temp_fv1;
    s32 remaining;

    if (((__repair_record_arg0*)arg0)->field_7C == 0) {
        actorSetAnimIfChanged(arg0, 0xF7, 0x100);
        ((__repair_record_arg0*)arg0)->field_74 = 1;
        ((__repair_record_arg0*)arg0)->field_7C = 1;
        ((__repair_record_arg0*)arg0)->field_70 = 0;
        ((__repair_record_arg0*)arg0)->field_64 = 0x3E8;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD6);
        return;
    }
    if (((__repair_record_arg0*)arg0)->field_70 != 0) {
        D_80140228 = 0;
    } else {
        if (32.0f < ((__repair_record_arg0*)arg0)->field_DC) {
            D_80140228 = 1;
            if (((__repair_record_arg0*)arg0)->field_DC < 34.0f) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xD6);
            }
        }
    }
    if (((__repair_record_arg0*)arg0)->field_C0 & ~1) {
        remaining = ((__repair_record_arg0*)arg0)->field_78 - 1;
        ((__repair_record_arg0*)arg0)->field_78 = remaining;
        if (remaining == 0) {
            ((__repair_record_arg0*)arg0)->field_7C = 0;
            ((__repair_record_arg0*)arg0)->field_D8 = &updateWardenFinishedScene;
        } else {
            ((__repair_record_arg0*)arg0)->field_D8 = &wardenPauseBeforeChase;
            ((__repair_record_arg0*)arg0)->field_7C = 0;
            ((__repair_record_arg0*)arg0)->field_F0 = 0xFF;
            ((__repair_record_arg0*)arg0)->field_80 = (s32) ((f32) ((__repair_record_arg0*)arg0)->field_80 + 8.0f);
        }
    }
    if (tickActorTimerExpired(arg0) != 0) {
        ((__repair_record_arg0*)arg0)->field_7C = 0;
        ((__repair_record_arg0*)arg0)->field_D8 = &wardenBeginChase;
    }
}


