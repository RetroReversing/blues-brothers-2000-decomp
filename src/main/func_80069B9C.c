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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
M2C_UNK initElevatorMarker(void *);                      /* extern */
extern s32 gBubbleImageIds;
extern M2C_UNK updateBubbleParticle;

typedef struct { unsigned char pad_0[4]; float field_4; float field_8; float field_C; unsigned char pad_10[80]; int field_60; int field_64; unsigned char pad_68[8]; int field_70; unsigned char pad_74[24]; int field_8C; } __repair_record_temp_v0;
/* Spawns a bubble particle effect, copying its position from source when one is given, using the bubble image and the particle update. */ void *func_80069B9C(void *source) {
    M2C_UNK *__base_func_80069AA0;
    void *bubble;
    s32 imageId;

    bubble = spawnEffectObj(1, 0, 0, 0);
    do { initElevatorMarker(bubble); } while (0);
    ((__repair_record_temp_v0*)bubble)->field_70 = 0x28;
    *(s32 *)((char *)bubble + 0x8C) = 0;
    imageId = (s32) gBubbleImageIds;
    __base_func_80069AA0 = &updateBubbleParticle;
    M2C_FIELD(bubble, M2C_UNK **, 0x9C) = __base_func_80069AA0;
    ((__repair_record_temp_v0*)bubble)->field_60 = imageId;
    if (source != NULL) {
        ((__repair_record_temp_v0*)bubble)->field_4 = (f32) M2C_FIELD(source, f32 *, 4);
        ((__repair_record_temp_v0*)bubble)->field_8 = (f32) M2C_FIELD(source, f32 *, 8);
        ((__repair_record_temp_v0*)bubble)->field_C = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    /*__repair_pointer_balance*/if ((unsigned long)bubble & 0x100) {
syncActorPrevPos(bubble);
} else {
syncActorPrevPos(bubble);
}
    ((__repair_record_temp_v0*)bubble)->field_64 = 0x55;
    return bubble;
}

