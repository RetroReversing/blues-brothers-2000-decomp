#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x64 - 0x18];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    u8 pad74[0x78 - 0x74];
    s32 unk78;
    s32 unk7C;
    u8 pad80[0x88 - 0x80];
    s32 unk88;
    s32 unk8C;
    u8 pad90[0x98 - 0x90];
    void *unk98;
    u8 pad9C[0xA0 - 0x9C];
    void (*unkA0)(Obj *);
    u8 padA4[0xA8 - 0xA4];
    Obj *unkA8;
};

Obj *findActorByKey(s32, s32);
void sendAudioCommand(s32, s32);
void integrateMotionPos(Obj *);
void setVelocityFromAngles(Obj *, s32);
s32 tickActorTimerExpired(Obj *);
void spinYawByCamSpeed(Obj *);
void syncActorPrevPos(Obj *);
void unlinkActor(Obj *);
void debugPrintf(char *);
float sqrtf(float);
extern char D_80009700[];
extern Obj *gCameraRig;
extern Obj *gGameState;
extern s32 padButtons;
void drawActorModel(void);

/* Per-frame update for the treemouth enemy: on first run it locks onto the camera rig and spawns its target, then chases; it ends the chase when close to the target or out of time. */ void func_8007FE90(Obj *self) {
    Obj *target;
    Obj *rig;
    f32 dx, dy, dz;

    if (self->unk7C == 0) {
        self->unk98 = drawActorModel;
        rig = gCameraRig;
        self->x = rig->x;
        self->y = rig->y;
        self->z = rig->z;
        self->unk10 = rig->unk10;
        self->unk14 = rig->unk14;
        self->unk64 = 500;
        self->unk7C++;
        self->unkA8 = findActorByKey(0x102E, 0);
        setVelocityFromAngles(self, 200);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xD8);
        syncActorPrevPos(self);
    }
    padButtons &= ~0x2000;
    integrateMotionPos(self);
    spinYawByCamSpeed(self);
    target = self->unkA8;
    if (target == NULL) {
        debugPrintf(D_80009700);
    }
    dx = self->x - target->x;
    dy = self->y - target->y;
    dz = self->z - target->z;
    if (sqrtf(dx * dx + dy * dy + dz * dz) < 1000.0f) {
        target = findActorByKey(0x102D, 0);
        if (target != NULL && target->unk78 == 5) {
            gGameState->unk88 = 1;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xB7);
        }
        gGameState->unk70--;
        unlinkActor(self);
        self->unkA0(self);
        return;
    }
    if (self->y < -2170.0f) {
        self->unk64 = 0;
    }
    if (tickActorTimerExpired(self) != 0) {
        gGameState->unk8C = 0;
        gGameState->unk70--;
        unlinkActor(self);
        self->unkA0(self);
    }
}

