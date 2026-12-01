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

void *spawnEffectObj(M2C_UNK, s32, s32, s32);        /* extern */
s32 heapAlloc(M2C_UNK);                         /* extern */
M2C_UNK memsetBytes(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK addLightEntry(void *);                      /* extern */
extern M2C_UNK updateActorPulse;
extern M2C_UNK freePulseEffect;
/* Spawns a pulse effect object at the source actor's position (or the origin), gives it an 8-byte state buffer, and sets its colour, timing and callbacks. */ /* Spawns a white pulse effect object at the source actor's position (or the origin), gives it an 8-byte state buffer, and sets its colour, scale and lifetime (500 frames). */ void *func_8004811C(void *source) {
    void *effect;
    s32 stateBuf;
    if (source != NULL) {
        effect = spawnEffectObj(1, (s32) M2C_FIELD(source, f32 *, 4), (s32) M2C_FIELD(source, f32 *, 8), (s32) M2C_FIELD(source, f32 *, 0xC));
    } else {
        effect = spawnEffectObj(1, 0, 0, 0);
    }
    stateBuf = heapAlloc(8);
    M2C_FIELD(effect, s32 *, 0xE8) = stateBuf;
    memsetBytes(stateBuf, 0, 8);
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateActorPulse;
    M2C_FIELD(effect, M2C_UNK **, 0xA0) = &freePulseEffect;
    M2C_FIELD(effect, s32 *, 0x70) = 0xFF;
    M2C_FIELD(effect, s32 *, 0x74) = 0xFF;
    M2C_FIELD(effect, s32 *, 0x78) = 0xFF;
    M2C_FIELD(effect, s32 *, 0x7C) = 0x64;
    M2C_FIELD(effect, s32 *, 0x80) = 0x1F4;
    M2C_FIELD(effect, s32 *, 0x84) = 0;
    addLightEntry(effect);
    return effect;
}

