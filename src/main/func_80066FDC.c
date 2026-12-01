#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 fixedCos();
s32 findActorByKey();
s32 sendAudioCommand();
s32 actorSetAnimIfChanged();
s32 actorSetAnim();
s16 fixedSin();
extern void *gPlayerActor;
extern s32 wardenChase;
extern s32 wardenResumeChase;

typedef struct { unsigned char pad_0[18]; unsigned short field_12; unsigned char pad_14[92]; int field_70; int field_74; unsigned char pad_78[4]; int field_7C; unsigned char pad_80[64]; int field_C0; unsigned char pad_C4[20]; void * field_D8; } __repair_record_arg0;
/* Warden knockback state: on entry sets the hit animation and sends the sound commands; when the player's camera target is hit it pushes the target back along the warden's facing, otherwise it hands control back to wardenResumeChase or wardenChase. */ void func_80066FDC(void *warden) {
char *__repair_addr;

    void **cameraTargetPtr;
    if (((__repair_record_arg0*)warden)->field_7C == 0) {
        actorSetAnimIfChanged(warden, 0xFD, 0x100);
        ((__repair_record_arg0*)warden)->field_74 = 1;
        ((__repair_record_arg0*)warden)->field_7C = 1;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD3);
    }
    if (findActorByKey(0x800, 0) != 0) {
        ((__repair_record_arg0*)warden)->field_74 = 0;
        return;
    }
    if (((__repair_record_arg0*)warden)->field_74 == 0) {
        ((__repair_record_arg0*)warden)->field_70 = 1;
    }
    if (((__repair_record_arg0*)warden)->field_C0 & 0x18) {
        ((__repair_record_arg0*)warden)->field_D8 = &wardenResumeChase;
        ((__repair_record_arg0*)warden)->field_7C = 0;
        cameraTargetPtr = &gPlayerActor;
        actorSetAnim((*cameraTargetPtr), 0x1A, 0x100);
        M2C_FIELD((*cameraTargetPtr), f32 *, 4) = (f32) (M2C_FIELD((*cameraTargetPtr), f32 *, 4) - (f32) ((s32) (fixedSin(((__repair_record_arg0*)warden)->field_12) * 0x4B) >> 0xE));
        M2C_FIELD((*cameraTargetPtr), f32 *, 0xC) = (f32) (M2C_FIELD((*cameraTargetPtr), f32 *, 0xC) - (f32) ((s32) (fixedCos(((__repair_record_arg0*)warden)->field_12) * 0x4B) >> 0xE));
        return;
    }
    if (((__repair_record_arg0*)warden)->field_70 != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD2);
        ((__repair_record_arg0*)warden)->field_D8 = &wardenChase;
        ((__repair_record_arg0*)warden)->field_7C = 0;
    }
}

