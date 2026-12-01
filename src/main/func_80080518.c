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

s16 *getActorInfo(void *);                         /* extern */
extern M2C_UNK actorUpdateToggleTimer;

/* Places a new effect actor at its source actor's position, raised by the source type's Y offset, and links it so it lives for 25 ticks and follows the source. */ void func_80080518(void *effect, void *source) {
    s16 *info;
    f32 sourceZ;

    info = getActorInfo(source);
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
    do { M2C_FIELD(effect, f32 *, 8) = (f32) (M2C_FIELD(source, f32 *, 8) + (f32) *info); } while (0);
    sourceZ = (f32) M2C_FIELD(source, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x64) = 0x19;
    M2C_FIELD(effect, s32 *, 0x80) = 0x14;
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &actorUpdateToggleTimer;
    M2C_FIELD(effect, void **, 0xA4) = source;
    M2C_FIELD(effect, f32 *, 0xC) = sourceZ;
}

