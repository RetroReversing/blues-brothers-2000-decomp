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

M2C_UNK freeSoundBlockEntry(s32);                         /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern M2C_UNK gEffectSoundSlots;
extern M2C_UNK gEffectSoundIds;

/* Per-frame update for a sound-effect actor. When its state is -1 it stops the old sound and reloads the effect sound IDs, then runs its update callback. Otherwise it marks itself for reset when the game state or camera changes. */ void func_8006F644(void *actor) {
    M2C_UNK *__base_D_8014ADE0;
    if (M2C_FIELD(actor, s32 *, 0x68) == -1) {
        if (M2C_FIELD(actor, s32 *, 0x6C) != 0) {
            if (M2C_FIELD(&gEffectSoundSlots, s32 *, 0) != 0) {
                freeSoundBlockEntry(M2C_FIELD(&gEffectSoundSlots, s32 *, 0));
                M2C_FIELD(&gEffectSoundSlots, s32 *, 0) = 0;
                M2C_FIELD((__base_D_8014ADE0 = &gEffectSoundIds), s32 *, 0x10) = loadSoundEffect(0x2BF);
                M2C_FIELD(__base_D_8014ADE0, s32 *, 0x14) = loadSoundEffect(0x2BE);
                M2C_FIELD(__base_D_8014ADE0, s32 *, 0x18) = loadSoundEffect(0);
                M2C_FIELD(__base_D_8014ADE0, s32 *, 0x1C) = loadSoundEffect(0xDA7);
                M2C_FIELD(__base_D_8014ADE0, s32 *, 0x20) = loadSoundEffect(0xDA8);
            }
            freeSoundBlockEntry(M2C_FIELD(&gEffectSoundSlots, s32 *, 0xC));
            M2C_FIELD(&gEffectSoundSlots, s32 *, 0xC) = 0;
        }
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
        return;
    }
    if (M2C_FIELD(gGameState, s32 *, 0xBC) != M2C_FIELD(actor, s32 *, 0xBC)) {
        M2C_FIELD(actor, s32 *, 0x68) = -1;
    }
    if (M2C_FIELD(gCameraRig, s32 *, 0x74) != M2C_FIELD(actor, s32 *, 0x74)) {
        M2C_FIELD(actor, s32 *, 0x68) = -1;
    }
}

