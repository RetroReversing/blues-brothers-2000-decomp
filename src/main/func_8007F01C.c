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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 heapAlloc(M2C_UNK);                         /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setSparkColors(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setSparkKeyColor(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setSparkKeyframeRgb(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 createCrashSparks();                                /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern M2C_UNK D_800B86C0;
extern M2C_UNK D_800B86CC;
extern M2C_UNK D_8014AA40;
extern M2C_UNK freeActorAndBlock;
extern M2C_UNK loadActorSoundSlots;
extern M2C_UNK updateLinkedActorState;
extern M2C_UNK renderLinkedActor;
extern M2C_UNK syncSubActorToOwner;

/* Spawns a main actor (type 0x2A) and a linked sub-actor (type 0x77), sets their anim, flags and shared setup, and returns the main actor. */ void *func_8007F01C(s32 ownerId) {
    s32 subSetup;
    s32 unusedV0;
    s32 unusedV1;
    void *mainActor;
    void *subActor;

    runOnceCallback(&loadActorSoundSlots, &D_8014AA40);
    mainActor = spawnModelActor(0x2A, 0, 0, 0);
    actorSetAnim(mainActor, 0x1A7, 0x100);
    refreshActorState(mainActor, ownerId);
    M2C_FIELD(mainActor, s32 *, 0x74) = 0x1A7;
    M2C_FIELD(mainActor, s32 *, 0) = 0x102D;
    M2C_FIELD(mainActor, M2C_UNK **, 0x9C) = &updateLinkedActorState;
    subSetup = createCrashSparks();
    M2C_FIELD(mainActor, s32 *, 0xE8) = subSetup;
    setSparkKeyframeRgb(subSetup, 0, 0, -0x78, 0);
    setSparkKeyframeRgb(subSetup, 0, 0, -0x78, 0);
    setSparkKeyColor(subSetup, 0, 8, 0x28, 0x24);
    setSparkKeyColor(subSetup, 0, 8, 0x28, 0x24);
    setSparkColors(subSetup, 0x4B, 0x4B, 0x52);
    setSparkColors(subSetup, 0x4B, 0x4B, 0x52);
    M2C_FIELD(&D_800B86C0, s32 *, 0) = 0x2C;
    M2C_FIELD(&D_800B86C0, s32 *, 4) = 0xD1;
    M2C_FIELD(&D_800B86C0, s32 *, 8) = 0xBD;
    M2C_FIELD(&D_800B86CC, s32 *, 0) = 4;
    M2C_FIELD(&D_800B86CC, s32 *, 4) = 0x14;
    M2C_FIELD(&D_800B86CC, s32 *, 8) = 0x12;
    M2C_FIELD(mainActor, s32 *, 0x8C) = heapAlloc(0x80);
    M2C_FIELD(mainActor, M2C_UNK **, 0x98) = &renderLinkedActor;
    M2C_FIELD(mainActor, M2C_UNK **, 0xA0) = &freeActorAndBlock;
    M2C_FIELD(mainActor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    M2C_FIELD(mainActor, s32 *, 0xFC) = 5;
    M2C_FIELD(mainActor, s32 *, 0x34) = (M2C_FIELD(mainActor, s32 *, 0x34) * 2) / 3;
    M2C_FIELD(mainActor, s32 *, 0x38) = M2C_FIELD(mainActor, s32 *, 0x34);
    M2C_FIELD(mainActor, s32 *, 0x3C) = M2C_FIELD(mainActor, s32 *, 0x34);
    subActor = spawnModelActor(0x77, 0, 0, 0);
    M2C_FIELD(subActor, s32 *, 0) = 0x102E;
    M2C_FIELD(mainActor, void **, 0xA8) = subActor;
    M2C_FIELD(subActor, void **, 0xA4) = mainActor;
    actorSetAnim(subActor, 0x1AE, 0x100);
    refreshActorState(subActor, ownerId);
    M2C_FIELD(subActor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    M2C_FIELD(subActor, s32 *, 0x34) = (s32) M2C_FIELD(mainActor, s32 *, 0x34);
    M2C_FIELD(subActor, s32 *, 0x38) = (s32) M2C_FIELD(mainActor, s32 *, 0x34);
    M2C_FIELD(subActor, s32 *, 0x3C) = (s32) M2C_FIELD(mainActor, s32 *, 0x34);
    subSetup = createCrashSparks();
    M2C_FIELD(subActor, s32 *, 0xE8) = subSetup;
    setSparkKeyframeRgb(subSetup, 0, 0x14, 0, -0x78);
    setSparkKeyframeRgb(subSetup, 0, 0x14, 0, -0x78);
    setSparkKeyColor(subSetup, 0, 0x23, 0x23, 0x23);
    setSparkKeyColor(subSetup, 0, 0x23, 0x23, 0x23);
    setSparkColors(subSetup, 0x30, 0x30, 0x30);
    setSparkColors(subSetup, 0x30, 0x30, 0x30);
    M2C_FIELD(subActor, M2C_UNK **, 0x9C) = &syncSubActorToOwner;
    M2C_FIELD(subActor, s32 *, 0x74) = 0x1AE;
    return mainActor;
}


