#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ s32 f50;
    /* 0x54 */ u8 pad54[0x14];
    /* 0x68 */ s32 f68;
    /* 0x6C */ u8 pad6C[0x10];
    /* 0x7C */ s32 f7C;
    /* 0x80 */ u8 pad80[0x10];
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[8];
    /* 0x9C */ void *f9C;
    /* 0xA0 */ u8 padA0[8];
    /* 0xA8 */ Obj *fA8;
    /* 0xAC */ u8 padAC[0x10];
    /* 0xBC */ s32 fBC;
};
void gameFlagOp(s32, s32);
Obj *findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
s32 wrapAngle16(s32);
void animStepKeys(Obj *);
void setStoryDialogFlag(s32);
s32 startStoryDialog(s32, char *, Obj *);
void debugPrintf(char *);
f32 sqrtf(f32);
void stepCabCourtScene();
extern char D_80008EE8[];
extern char D_80008EEC[];
extern char gCameraRig[];
extern char gGameState[];
extern char gPlayerActor[];
extern f32 D_80008F00;
#define P3960 (*(Obj **)gCameraRig)
#define P3964 (*(Obj **)gGameState)
#define PBD06C (*(Obj **)gPlayerActor)

/* Cab courtroom scene step: first frame turns the actor to face the camera rig, then waits for the partner actor to be ready before starting the dialog and the close-in state. */ void func_8006B244(Obj *self) {
    Obj *partner;
    Obj *linked;
    Obj *target;
    f32 dx;
    f32 dy;
    f32 dz;

    if (self->f7C == 0) {
        self->f10 = wrapAngle16(P3960->f10 + 0x8000);
        linked = self->fA8;
        if (linked != 0) {
            linked->x = self->x;
            linked->y = self->y;
            linked->z = self->z;
            linked->f10 = self->f10;
        }
        self->f7C = 1;
        return;
    }
    animStepKeys(self);
    if (self->fA8 != 0) {
        animStepKeys(self->fA8);
    }
    partner = findActorByKey(0x1023, 0);
    if (partner == 0) {
        setStoryDialogFlag(0x565);
        partner = PBD06C;
        partner->f90 = 1;
        partner->f0 = 3;
        partner->f50 = 0;
        if (startStoryDialog(loadSoundByIndex(0xEB1), D_80008EE8, self) != 0) {
            self->f7C = 0;
            gameFlagOp(0x200, 0x25);
            self->f9C = stepCabCourtScene;
            P3964->f68 = -1;
            return;
        }
        self->f7C++;
    } else if (partner->fBC >= 8) {
        target = findActorByKey(0x121, 0);
        if (target != 0) {
            dx = target->x - self->x;
            dy = target->y - self->y;
            dz = target->z - self->z;
            if (sqrtf(dx * dx + dy * dy + dz * dz) < D_80008F00 && self->f7C != 2) {
                P3964->f7C = 0x10;
                self->f7C = 2;
            }
        }
    }
    if (self->f7C == 0x3C) {
        debugPrintf(D_80008EEC);
    }
}


