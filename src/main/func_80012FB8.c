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

extern s32 gAltActorStateFlag;
extern M2C_UNK initPickupMarker;

typedef void (*ActorFn)(void *);

typedef struct Actor {
    u8 pad0[0x68];
    s32 state;
    u8 pad6C[0x30];
    ActorFn update;
    ActorFn think;
    u8 padA4[4];
    struct Actor *part;
} Actor;

/* Per-frame update for a pickup marker. While gAltActorStateFlag is 0, it runs the part's think callback, sets state 0xD and switches to initPickupMarker. Otherwise it runs the actor's own think callback once the part is idle. */
void func_80012FB8(Actor *actor) {
    Actor *part;

    part = actor->part;
    if (gAltActorStateFlag == 0) {
        if (part != NULL) {
            part->think(part);
        }
        actor->state = 0xD;
        actor->update = (ActorFn) &initPickupMarker;
        return;
    }
    if ((part != NULL) && (*(s32 *) part == 0)) {
        actor->think(actor);
    }
}
