#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    s32 angle;
    u8 pad14[0x5C];
    s32 unk70;
    s32 unk74;
    u8 pad78[4];
    s32 unk7C;
    u8 pad80[0x1C];
    void (*handler)(Obj *);
    u8 padA0[8];
    Obj *unkA8;
    u8 padAC[0x10];
    s32 unkBC;
    u8 padC0[0x1C];
    f32 unkDC;
};

s16 fixedSin(u16);
s32 atan2Angle(f32, f32);
void actorSetAnimIfChanged(Obj *, s32, s32);
void actorSetAnim(Obj *, s32, s32);
void setCameraTargetIdle(void);
s32 startStoryDialog(s32, char *, Obj *);
void setupCameraBehindTarget(Obj *);
Obj *findActorByKey(s32, s32);
void sendAudioCommand(s32, s32);
void cameraHandoffWhenClose(Obj *);
void updateActorInitState(Obj *);
extern s32 D_80140228;
extern Obj *gPlayerActor;

/* Runs the warden's finished-game scene as a four-step state machine: camera setup, dialog, then hand-off. */
s32 func_800674E4(Obj *actor) {
    if (actor->unk7C == 0) {
        actorSetAnimIfChanged(actor, 0xF9, 0x100);
        actor->unk7C = 1;
        actor->unk74 = 1;
        actor->unk70 = 0;
        D_80140228 = 0;
        setCameraTargetIdle();
        gPlayerActor->x = actor->x + (f32)((fixedSin(actor->angle) * 75) >> 13);
        gPlayerActor->z = actor->z + (f32)((fixedSin(actor->angle) * 75) >> 13);
        gPlayerActor->angle = atan2Angle(gPlayerActor->x - actor->x, gPlayerActor->z - actor->z) + 0x8000;
        gPlayerActor->y = actor->y;
        actorSetAnim(gPlayerActor, 1, 0x100);
        setupCameraBehindTarget(actor);
        return 0;
    }
    if (actor->unk7C == 1 && actor->unk70 != 0) {
        actorSetAnimIfChanged(actor, 0xFE, 0x100);
        actor->unk70 = 0;
        actor->unk74 = 0;
        if (startStoryDialog(actor->unkBC, "warden_finished", actor) != 0) {
            actor->unk7C++;
        }
    } else {
        if (actor->unk7C == 2) {
            if (findActorByKey(0x800, 0) == NULL) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x5B);
                actorSetAnimIfChanged(actor, 0xF7, 0x100);
                actor->unk74 = 1;
                actor->unk70 = 0;
                actor->unk7C++;
                if (actor->unkA8 != NULL) {
                    actor->unkA8->handler = cameraHandoffWhenClose;
                    actor->unkA8 = NULL;
                }
            }
        }
        if (actor->unk7C == 3 && actor->unkDC > 32.0f && actor->unkDC < 34.0f) {
            D_80140228 = 1;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xD6);
        }
        if (actor->unk7C == 3 && actor->unk70 != 0) {
            D_80140228 = 0;
            actor->handler = updateActorInitState;
        }
    }
}
