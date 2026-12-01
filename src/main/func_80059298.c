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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnEffectObj(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
M2C_UNK playerTakeHit(s32);                         /* extern */
extern s32 gPlayerActor;
extern s32 gSplineSoundId;
extern M2C_UNK drawImageSprite;
extern M2C_UNK updateCaponeProjectile;

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[4]; int field_18; unsigned char pad_1C[60]; int field_58; int field_5C; int field_60; int field_64; int field_68; unsigned char pad_6C[4]; int field_70; int field_74; int field_78; int field_7C; } __repair_record_temp_v0;
/* Spawns a blast projectile at the Capone's position, sends it out on the angle opposite its facing, plays the throw sounds and hits the player. */ void *func_80059298(void *capone) {
    void *proj;

    proj = spawnEffectObj(1, (s32) M2C_FIELD(capone, f32 *, 4), (s32) M2C_FIELD(capone, f32 *, 8), (s32) M2C_FIELD(capone, f32 *, 0xC));
    M2C_FIELD(proj, M2C_UNK **, 0x98) = &drawImageSprite;
    M2C_FIELD(proj, M2C_UNK **, 0x9C) = &updateCaponeProjectile;
    ((__repair_record_temp_v0*)proj)->field_70 = 0x32;
    ((__repair_record_temp_v0*)proj)->field_78 = 0xFFFFFF;
    ((__repair_record_temp_v0*)proj)->field_64 = 0xC8;
    ((__repair_record_temp_v0*)proj)->field_74 = 0;
    ((__repair_record_temp_v0*)proj)->field_7C = 1;
    ((__repair_record_temp_v0*)proj)->field_60 = (s32) gSplineSoundId;
    { ((__repair_record_temp_v0*)proj)->field_58 = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0); }
    ((__repair_record_temp_v0*)proj)->field_68 = 0xE;
    ((__repair_record_temp_v0*)proj)->field_5C = 0xFF;
    ((__repair_record_temp_v0*)proj)->field_18 = 0xC000;
    ((__repair_record_temp_v0*)proj)->field_64 = 0xC8;
    { { { ((__repair_record_temp_v0*)proj)->field_10 = (s32) (M2C_FIELD(capone, s32 *, 0x10) + 0x8000);
    actorSetVelocityFromYaw(proj, 0x1E); } } }
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0x15);
    playerTakeHit(gPlayerActor);
    return proj;
}

