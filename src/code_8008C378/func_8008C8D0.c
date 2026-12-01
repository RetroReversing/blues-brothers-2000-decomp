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

/* Steps the actor to its next segment once the current segment's hold timer runs out, copies that segment's values into the actor and returns its value, or the fallback when no segment is left. */ s32 func_8008C8D0(void *actor, s32 fallback) {
    s32 result;
    u8 holdTimer;
    u8 holdTimerNext;
    s32 segIndex;
    void *holdTimerPtr;
    void *segEntry16;
    void *segEntry;
    int temp;
    s32 segIndexSigned;

    result = fallback;
    segIndex = (*(u8 *)((s8 *)actor + 0xDB)) - 1;
    holdTimerPtr = actor + segIndex;
    holdTimer = (*(u8 *)((s8 *)holdTimerPtr + 0x120));
    if ((holdTimer & 0xFF) != 0xFF) {
        
        holdTimerNext = (holdTimer - 1);
        (*(u8 *)((s8 *)holdTimerPtr + 0x120)) = holdTimerNext;
        if (!(holdTimerNext & 0xFF)) {
            (*(u8 *)((s8 *)actor + 0xDB)) = segIndex;
            segIndex = -1U;
        }
    }
    segIndexSigned = (s32) segIndex;
    if (segIndexSigned >= 0) {
        segEntry = (void *)((segIndex * 4)); segEntry = (void *)((char *)segEntry + (s32)(actor));
        result = (*(s32 *)((s8 *)segEntry + 0xE0));
        (*(s32 *)((s8 *)actor + 0x38)) = (s32) (*(s32 *)((s8 *)segEntry + 0xF0));
        (*(s32 *)((s8 *)actor + 0x34)) = (s32) (*(s32 *)((s8 *)segEntry + 0x100));
        (*(u8 *)((s8 *)actor + 0xBC)) = (u8) (*(u8 *)((s8 *)(actor + segIndex) + 0x124));
        (*(f32 *)((s8 *)actor + 0x70)) = (f32) (*(f32 *)((s8 *)segEntry + 0x128));
        segEntry16 = (void *)((segIndex * 2)); segEntry16 = (void *)((char *)segEntry16 + (s32)(actor));
        (*(u16 *)((s8 *)actor + 0xA2)) = (u16) (*(u16 *)((s8 *)segEntry16 + 0x110));
        (*(u16 *)((s8 *)actor + 0xA4)) = (u16) (*(u16 *)((s8 *)segEntry16 + 0x118));
        (*(f32 *)((s8 *)actor + 0x24)) = (f32) ((*(f32 *)((s8 *)actor + 0x70)) * (*(f32 *)((s8 *)actor + 0x6C)));
    }
    return result;
}

