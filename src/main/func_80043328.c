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

s32 getAnimSlotAsset(s32);
s32 initAnimDecoder(void *, s32);

/* Switches the actor to animation animId when it differs from the current one: re-inits the decoder, stores the new id and flags, and resets the frame timer from the new animation's header. */
void func_80043328(void *actor, s32 animId, s32 animFlags) {
    s32 animAsset;
    void *decoder;

    animAsset = getAnimSlotAsset(animId);
    decoder = (*(void **)((s8 *)actor + 0xE0));
    if (decoder == NULL) {
        (*(s32 *)((s8 *)actor + 0xD0)) = animId;
        return;
    }
    if (animId != (*(s32 *)((s8 *)actor + 0xD0))) {
        do { do { initAnimDecoder(decoder, animAsset); } while (0); } while (0);
        (*(s32 *)((s8 *)actor + 0xD0)) = animId;
        (*(s32 *)((s8 *)actor + 0xD4)) = animFlags;
        do { do { (*(f32 *)((s8 *)actor + 0xDC)) = (f32) (*(f32 *)((s8 *)decoder + 0x1C)); } while (0); } while (0);
    }
}
