#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0xB8];
    s32 fB8;
    u8 padBC[0x14];
    s32 fD0;
    u8 padD4[8];
    f32 fDC;
} Obj;
void sendAudioCommand(s32, s32);
extern Obj *gPlayerActor;

/* Returns 1 if the actor is already done, 0 if the camera target is not in a cue range, otherwise sends the cue commands and returns 1 or 2. */
s32 func_80013654(Obj *actor) {
    Obj *target;

    if (actor->fB8 == 5) {
        return 1;
    }
    target = gPlayerActor;
    if (target->fD0 == 13) {
        if (target->fDC < 7.0 || target->fDC > 11.0) {
            return 0;
        }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB1);
        return 1;
    }
    if (target->fD0 == 19) {
        if (target->fDC < 7.0 || target->fDC > 11.0) {
            return 0;
        }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB1);
        return 1;
    }
    if (target->fD0 == 14) {
        if (target->fDC < 8.0 || target->fDC > 13.0) {
            return 0;
        }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB1);
        return 1;
    }
    if (target->fD0 == 15) {
        if (target->fDC < 10.0 || target->fDC > 16.0) {
            return 0;
        }
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xB1);
        return 2;
    }
    return 0;
}
