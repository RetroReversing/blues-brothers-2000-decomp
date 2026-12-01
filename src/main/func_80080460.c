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


s32 tickActorTimerExpired(void *);
extern void *gCameraRig;
#define F(o,t) M2C_FIELD(actor, t *, o)

/* Per-frame update for a toggling actor. Copies position from the linked object
 * and a value from the camera rig, then ticks a timer that flips a flag each
 * time it expires. Sets the mode from the flag and calls the callback at 0xA0
 * once the counter reaches 6. */
void func_80080460(void *actor) {
    void *linked;
    s32 count, prevValue, nextValue, flag;

    linked = F(0xA4, void*);
    if (linked != NULL) {
        F(4,f32) = M2C_FIELD(linked, f32 *, 4);
        F(0xC,f32) = M2C_FIELD(linked, f32 *, 0xC);
    }
    F(0x10,s32) = M2C_FIELD(gCameraRig, s32 *, 0x10);
    if (tickActorTimerExpired(actor) != 0) {
        do { count = F(0x7C,s32); prevValue = F(0x80,s32); } while (0);
        F(0x7C,s32) = count + 1;
        nextValue = F(0x80,s32);
        nextValue -= 5;
        flag = F(0x74,s32);
        F(0x64,s32) = prevValue;
        F(0x80,s32) = nextValue;
        F(0x74,s32) = flag ^ 1;
    }
    if (F(0x74,s32) != 0) {
        F(0x68,s32) = -1;
    } else {
        F(0x68,s32) = 7;
    }

    if (F(0x7C,s32) >= 6) {
        (*(void (**)(void *))((s8 *)actor + 0xA0))(actor);
    }
}
