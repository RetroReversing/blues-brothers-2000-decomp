#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void playSpatialSound(s32, s32, void *, void *);
extern s32 gCamSpeedScale;
typedef struct { s32 id; f32 t; s32 val; s32 pad; } E;
typedef struct { s32 x0; s32 n; s32 x8; E *e; } L;
typedef struct { char pad[0xC8]; L *l; s32 on; s32 id; char p2[8]; f32 t; } A;

/* Plays the actor's timed sound event once its time falls in the event's window; returns 1 if one fired. */
s32 func_800853E8(A *actor) {
    L *eventList;
    E *event;
    s32 index;
    s32 ptr;
    f32 now;
    f32 eventTime;

    ptr = (s32)actor->l;
    if (ptr == 0) return 0;
    eventList = (L *)ptr;
    event = eventList->e;
    ptr = eventList->n;
    index = 0;
    if (ptr > 0) {
        do {
            if (actor->id != event->id) goto off;
            now = actor->t; eventTime = event->t;
            if (!(eventTime <= now)) goto off;
            if (!(now <= eventTime + (f32)gCamSpeedScale)) goto off;
            if (actor->on == 0) {
                playSpatialSound(event->val, eventList->x8, actor, eventList);
                actor->on = 1;
                return 1;
            }
            goto next;
        off:
            actor->on = 0;
        next:
            event++; index++;
        } while (index < eventList->n);
    }
    return 0;
}
