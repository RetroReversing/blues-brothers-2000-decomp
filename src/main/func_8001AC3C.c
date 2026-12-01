#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    f32 x00;
    f32 x;      /* 0x04 */
    f32 y;      /* 0x08 */
    f32 z;      /* 0x0C */
    s32 angle;  /* 0x10 */
    u8 pad14[0x64];
    s32 floor;  /* 0x78 */
    u8 pad7C[0x20];
    void *x9C;  /* 0x9C */
    u8 padA0[0x20];
    s32 xC0;    /* 0xC0 */
    u8 padC4[0x44];
} Obj;

s16 fixedCos(u16);
s16 fixedSin(u16);
void stepActorPhysics(Obj *);
void func_80023078(void);

/* Steps the actor's physics, and if it has reached the floor, snaps it onto the floor, marks it grounded and switches its callback; the landing point is computed a short way ahead along its heading. */ void func_8001AC3C(Obj *actor) {
    Obj landingPoint;

    stepActorPhysics(actor);
    if (actor->y <= (f32)actor->floor) {
        actor->xC0 = 1;
        actor->y = actor->floor;
        actor->x9C = (void *)((u32)func_80023078 + 8);
        landingPoint.x = actor->x + ((fixedSin(actor->angle) * 25) >> 13);
        landingPoint.y = actor->y;
        landingPoint.z = actor->z + ((fixedCos(actor->angle) * 25) >> 13);
    }
}

