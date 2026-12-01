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

void *findActorByKey(M2C_UNK, void *);               /* extern */
extern void *gPlayerActor;
extern M2C_UNK cameraHandoffWhenClose;

/* Moves the player to the position of the highest-ranked camera target actor (key 0x816, then key 0x13C), and hands the chosen 0x13C actor over to cameraHandoffWhenClose. */ void func_8001B588(void) {
    s32 rank;
    s32 bestRank;
    s32 var_s1_1;
    void *player;
    void *actor;

    player = gPlayerActor;
    actor = NULL;
    bestRank = -1;
loop_1:
    actor = findActorByKey(0x816, actor);
    if (actor != NULL) {
        rank = M2C_FIELD(actor, s32 *, 0x78);
        if (rank >= bestRank) {
            M2C_FIELD(player, f32 *, 4) = (f32) M2C_FIELD(actor, f32 *, 4);
            M2C_FIELD(player, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 8);
            bestRank = rank;
            M2C_FIELD(player, f32 *, 0xC) = (f32) M2C_FIELD(actor, f32 *, 0xC);
        }
        goto loop_1;
    }
    for (;;) {
        actor = findActorByKey(0x13C, actor);
        if (actor == NULL) {
            break;
        }
        if (M2C_FIELD(actor, s32 *, 0x78) >= bestRank) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &cameraHandoffWhenClose;
            bestRank = M2C_FIELD(actor, s32 *, 0x78);
            M2C_FIELD(player, f32 *, 4) = (f32) M2C_FIELD(actor, f32 *, 4);
            M2C_FIELD(player, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 8);
            M2C_FIELD(player, f32 *, 12) = (f32) M2C_FIELD(actor, f32 *, 12);
        }
    }
}

