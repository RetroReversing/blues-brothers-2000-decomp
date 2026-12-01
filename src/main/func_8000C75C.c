#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gStageClock[];
extern u8 gPickupCollected[];
void *spawnEffectObj(s32, s32, s32, s32);
s32 getObjPoolStart(s32);
s32 getObjPoolEnd(s32);
void drawObjectLimitWarning(void);
void updateProximityTrigger(void);

typedef struct Ent {
    s32 active;
    u8 pad4[0x6C];
    s32 slot;
    u8 pad74[0x28];
    void (*update)(void);
    u8 padA0[0x68];
} Ent;

/* Spawns a counter object that tallies proximity triggers in the object pool and how many are collected, and fires its callback once every trigger is collected. */ void func_8000C75C(void) {
    char *counter;
    Ent *entry;
    Ent *poolEnd;
    Ent *poolStart;

    counter = spawnEffectObj(0x101, 0, 0, 0);
    *(void (**)(void))(counter + 0x98) = drawObjectLimitWarning;
    *(s32 *)(counter + 0x68) = 0xF;
    *(s32 *)(counter + 0x64) = 0x190;
    poolStart = (Ent *)getObjPoolStart(0);
    poolEnd = (Ent *)getObjPoolEnd(0);
    do { for (entry = poolStart; entry <= poolEnd; entry++) {
        if (entry->active != 0 && entry->update == updateProximityTrigger) {
            *(s32 *)(counter + 0x70) += 1;
            if (gPickupCollected[gStageClock[8] * 10 + entry->slot] == 1) {
                *(s32 *)(counter + 0x74) += 1;
            }
        }
    } } while (0);
    if (*(s32 *)(counter + 0x74) == *(s32 *)(counter + 0x70)) {
        (*(void (**)(char *))(counter + 0xA0))(counter);
    }
}

