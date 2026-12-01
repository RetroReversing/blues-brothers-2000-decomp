#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad00[0x64];
    s32 x64;
    u8 pad68[8];
    s32 x70;
    u8 pad74[8];
    s32 x7C;
    u8 pad80[0x14];
    s32 x94;
    u8 pad98[4];
    void (*x9C)(void);
} Obj;

Obj *findActorByKey(s32, Obj *);
void setSoundSlot(s32, s32, s32);
s32 tickActorTimerExpired(Obj *);
void updatePlayerFallCamera(s32, s32);
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
void collidePlayerWithWall(void);

/* Fog zone update: on first run sets the fog colour, slows the nearby actors and arms collision with walls; afterwards it counts down its timer and clears the zone. */ void func_8007209C(Obj *zone) {
    Obj *actor;

    if (zone->x7C == 0) {
        gFogColorR = 0x96;
        gFogColorG = 0xB6;
        gFogColorB = 0xC6;
        zone->x7C = 1;
        setSoundSlot(0x20, 0x678, 0);
        for (actor = findActorByKey(0x102, NULL); actor != NULL; actor = findActorByKey(0x102, actor)) {
            actor->x94 -= 2500;
        }
        for (actor = findActorByKey(0x101, NULL); actor != NULL; actor = findActorByKey(0x101, actor)) {
            actor->x94 -= 2500;
        }
        actor = NULL;
        for (;;) {
            actor = findActorByKey(0x131, actor);
            if (actor == NULL) {
                break;
            }
            actor->x9C = collidePlayerWithWall;
        }
    } else {
        updatePlayerFallCamera(-0x1194, -0x5DC);
        if (tickActorTimerExpired(zone) != 0) {
            zone->x64 = 300;
            zone->x70 = -1;
        }
    }
}

