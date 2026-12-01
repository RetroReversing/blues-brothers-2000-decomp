#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void sendAudioCommand(s32, s32);
f32 approachF32(f32, f32, f32);
f32 absF32(f32);
void debugPrintf(char *);
void func_80023078(void);
void elevatorActorUpdate(void);

typedef struct Obj {
    char pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    char pad10[0x70 - 0x10];
    s32 x70;
    s32 x74;
    char pad78[0x7C - 0x78];
    s32 x7C;
    char pad80[0x88 - 0x80];
    s32 x88;
    s32 x8C;
    s32 x90;
    char pad94[0x9C - 0x94];
    void *x9C;
    char padA0[0xA8 - 0xA0];
    struct Obj *xA8;
    char padAC[0xB8 - 0xAC];
    s32 xB8;
    char padBC[0xC0 - 0xBC];
    s32 xC0;
} Obj;

typedef struct Rec {
    s32 x0;
    s32 x4;
    s32 x8;
} Rec;

extern char D_80008C30[];
extern f32 D_80008C48;
extern u8 gGameState[];
extern u8 gPauseAllowed[];
extern Rec gPlatformMaxOffsets[];
extern u8 gCamUseHeightTrack[];

/* Moves the elevator toward its far end (x90 or x8C, picked on first call), eases
 * the linked platform along with it, and hands control back to elevatorActorUpdate
 * once it arrives. */
void func_80065260(Obj *elevator) {
    f32 dist;
    f32 tgt;
    f32 v;
    f32 d;
    f32 maxStep;
    Obj *p;

    if (elevator->x7C == 0) {
        dist = absF32(elevator->x8 - (f32)elevator->x8C);
        if (absF32(elevator->x8 - (f32)elevator->x90) < dist) {
            elevator->x88 = -1;
        } else {
            elevator->x88 = 1;
        }
        elevator->x7C = 1;
        elevator->xC0 = 1;
        sendAudioCommand(0x18, 0);
    }
    if (elevator->x88 == 0) {
        debugPrintf(D_80008C30);
    }
    if (elevator->x88 > 0) {
        tgt = elevator->x90;
    } else {
        tgt = elevator->x8C;
    }
    p = elevator->xA8;
    v = approachF32(tgt, elevator->x8, 10.0f);
    elevator->x8 = v;
    tgt = absF32(v - tgt);
    if (p != 0) {
        maxStep = D_80008C48;
        p->x8 = elevator->x8 + (f32)gPlatformMaxOffsets[elevator->xB8].x4;
        p->x4 = approachF32(elevator->x4, p->x4, maxStep);
        p->xC = approachF32(elevator->xC, p->xC, maxStep);
    }
    if (tgt == 0.0f) {
        elevator->xC0 = 2;
        elevator->xA8 = 0;
        elevator->x74 = 0;
        *(s32 *)gPauseAllowed = 1;
        *(s32 *)gCamUseHeightTrack = 1;
        if (elevator->x70 != 0) {
            elevator->x9C = (u8 *)func_80023078 + 8;
            (*(Obj **)gGameState)->xC0 = 2;
            return;
        }
        elevator->x9C = elevatorActorUpdate;
    }
}
