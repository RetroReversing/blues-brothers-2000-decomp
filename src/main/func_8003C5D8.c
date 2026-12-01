#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 p0[4]; f32 f4; f32 f8; f32 fC; u8 p1[0x30]; f32 f40; f32 f44; f32 f48; s32 f4C; s32 f50; s32 f54;
    u8 p3[0x38]; s32 f90; u8 p4[8]; void *f9C;
} Obj;
extern f32 findGroundHeight();
extern s32 D_800B4C1C[3];
extern f32 D_800B4C20;
extern s32 D_80140200;
extern f32 D_8014022C;
extern f32 D_80140234;
extern void updateFallingActor(void);

/* Checks ground contact for an actor each frame: snaps it to the floor, or resets it to its saved position when there is no floor. */ s32 func_8003C5D8(Obj *obj) {
    f32 groundY;
    s32 prevState;
    s32 state;

    prevState = obj->f90;
    groundY = findGroundHeight();
    D_8014022C = groundY;
    if ((f64) groundY == -1000000.0) {
        obj->f4 = obj->f40;
        obj->f8 = obj->f44;
        obj->fC = obj->f48;
        D_8014022C = D_80140234;
        return obj->f90;
    }
    if (obj->f8 <= groundY) {
        obj->f8 = groundY;
        obj->f50 = 0;
        obj->f90 = 1;
    } else {
        D_800B4C1C[0] = 0;
        D_800B4C1C[1] = 0;
        D_800B4C1C[2] = 0;
        obj->f90 = 0;
    }
    state = obj->f90;
    if ((state == 1) && ((f64) D_800B4C20 < 0.8)) {
        if (prevState == state) {
            obj->f4 = obj->f40;
            obj->f8 = obj->f44;
            obj->fC = obj->f48;
            D_8014022C = D_80140234;
            return state;
        }
        obj->f9C = updateFallingActor;
        obj->f4C = 0;
        obj->f50 = 0;
        obj->f54 = 0;
        return 1;
    }
    if (200.0f < (obj->f8 - obj->f44)) {
        D_80140200 = 0;
        obj->f4 = obj->f40;
        obj->f8 = obj->f44;
        obj->fC = obj->f48;
        D_8014022C = D_80140234;
        return obj->f90;
    }
    return obj->f90;
}

