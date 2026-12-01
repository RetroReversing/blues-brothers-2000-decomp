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
extern M2C_UNK func_80023078;
/* machine draft header omitted for brevity: keep the M2C prelude and declarations exactly as they are above. */
/* Spawns a wave-text image effect (image id 0x82) and fills in its text id, position and extra parameters. */ void func_80017ECC(s32 textId, f32 x, f32 y, f32 z, s32 extra1, s32 extra2, s32 extra3) {
    void *effect;
    void *handlers;

    effect = spawnImageEffect(0x82);
    M2C_FIELD(effect, s32 *, 0x68) = -1;
    handlers = (char *) &func_80023078 + 8;
    M2C_FIELD(effect, void **, 0x9C) = handlers;
    M2C_FIELD(effect, void **, 0x98) = handlers;
    M2C_FIELD(effect, s32 *, 0x70) = textId;
    M2C_FIELD(effect, s32 *, 0) = 0x131;
    M2C_FIELD(effect, f32 *, 4) = x;
    M2C_FIELD(effect, f32 *, 8) = y;
    M2C_FIELD(effect, f32 *, 0xC) = z;
    M2C_FIELD(effect, s32 *, 0x10) = extra1;
    M2C_FIELD(effect, s32 *, 0x14) = extra2;
    M2C_FIELD(effect, s32 *, 0x18) = extra3;
}

