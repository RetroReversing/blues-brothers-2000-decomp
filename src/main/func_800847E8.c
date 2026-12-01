#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj47E8 {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s32 ang;
    u8 pad14[0x50];
    s32 c64;
    u8 pad68[4];
    struct Obj47E8 *who;
    s32 track;
    s32 c74;
    s32 c78;
    u8 pad7C[0x30];
    f32 cAC;
    f32 speed;
    f32 dist;
    u8 padB8[4];
    s32 cBC;
    u8 padC0[0x10];
    s32 cD0;
    u8 padD4[0x2C];
    f32 c100;
    f32 c104;
} Obj47E8;

extern s32 fixedCos(u16);
extern s32 fixedSin(u16);
extern s32 atan2Angle(f32, f32);
extern s32 approachAngle(s32, s32, s32);
extern s32 approachS32(s32, s32, s32);
extern f32 actorDistToCamTarget(Obj47E8 *, s32 *);
extern f32 absF32(f32);
extern void normalizeVec3(f32 *, f32 *);
extern s32 animStepKeys(Obj47E8 *);
extern void actorSetAnimIfChanged(Obj47E8 *, s32, s32);
extern s32 findNearestSplinePoint(s32, f32 *, f32 *);
extern void splineEvalPos(f32 *, s32, f32);
extern void splineEvalTangent(f32 *, s32, f32);
extern const f32 D_80009A2C;
extern const f32 D_80009A30;
extern const f64 D_80009A38;
extern const f32 D_80009A40;
extern const f32 D_80009A44;
extern const f32 D_80009A48;
extern const f32 D_80009A4C;
extern const f32 D_80009A50;
extern u8 gCamSpeedScale[];
extern u8 gPlayerActor[];
extern s32 gSplinePointCount[];
extern u8 gFrameTimeStamp[];

#define P47 (*(Obj47E8 **) gFrameTimeStamp)
#define CAM47 (*(Obj47E8 **) gPlayerActor)
#define ECC47 (*(s32 *) gCamSpeedScale)

/* Advances a pursuit vehicle along its track, steers it toward the camera and updates the chase state. Returns 0 while chasing, 1 when it gives up, 2 when it catches the player. */
s32 func_800847E8(Obj47E8 *veh) {
    f32 dir[4];
    s32 heading;
    f32 camHeight;
    s32 track;
    s32 settled;
    s32 sgn;
    f32 turn;
    f32 accel;
    f32 targetDist;
    f32 maxDist;
    f32 err;
    s16 cosA;
    s16 sinA;
    f32 distToTarget;

    track = veh->track;
    splineEvalPos(&veh->x, track, veh->dist);
    splineEvalTangent(dir, track, veh->dist);
    normalizeVec3(dir, dir);
    veh->x += veh->speed * dir[2];
    veh->z -= veh->speed * dir[0];
    settled = animStepKeys(veh);
    turn = 0.0f;
    if (P47->who == veh) {
        P47->dist = veh->dist;
    }
    distToTarget = actorDistToCamTarget(veh, &heading);
    veh->ang = approachAngle(heading, veh->ang, ECC47 * 448);
    if (distToTarget < D_80009A2C) {
        P47->who = veh;
        P47->c78 = 1;
        return 2;
    }
    if (distToTarget < D_80009A30) {
        P47->who = veh;
        P47->c78 = 2;
        heading = atan2Angle(dir[2], dir[0]);
        actorSetAnimIfChanged(veh, veh->c74 + 1, 0x100);
        targetDist = CAM47->x;
        accel = CAM47->z;
        targetDist -= veh->x;
        accel -= veh->z;
        cosA = fixedCos(heading);
        sinA = fixedSin(heading);
        turn = cosA * targetDist + sinA * accel;
        sinA = fixedSin(heading);
        cosA = fixedCos(heading);
        accel = sinA * targetDist + cosA * accel;
        turn /= D_80009A38;
        targetDist = veh->cAC * D_80009A40;
        accel /= D_80009A44;
        veh->ang = approachS32(heading, veh->ang, ECC47 << 9);
    } else {
        actorSetAnimIfChanged(veh, veh->c74 + 2, 0x100);
        targetDist = findNearestSplinePoint(track, &CAM47->x, &camHeight);
        if (P47->who == veh) {
            P47->c100 = targetDist;
            P47->c104 = camHeight;
            P47->c74 = veh->c104;
            P47->speed = absF32(targetDist - veh->dist);
            P47->c78 = 3;
        }
        if (camHeight > veh->c104) {
            s32 nearCam = 0;
            if (absF32(targetDist - veh->dist) < D_80009A48) {
                nearCam = 1;
                if (P47->who == veh) {
                    P47->c78 = 0x29;
                }
            }
            if (veh->c104 * D_80009A4C < camHeight) {
                nearCam = 1;
                if (P47->who == veh) {
                    P47->c78 = 0x2A;
                }
            }
            if (nearCam) {
                if (veh->cD0 != veh->c74) {
                    actorSetAnimIfChanged(veh, veh->c74, 0x100);
                } else if (settled) {
                    veh->c64 = 0;
                }
                return 1;
            }
        }
        err = targetDist - veh->dist;
        dir[0] = err;
        if (0.0f < err) {
            veh->cAC = absF32(veh->cAC);
            veh->cBC = 1;
        } else {
            veh->cAC = -absF32(veh->cAC);
            veh->cBC = -1;
        }
        targetDist = veh->cAC + veh->cAC;
        accel = -veh->speed / D_80009A50;
    }
    if (targetDist < turn) {
        turn = targetDist;
    }
    if (turn < targetDist) {
        turn = targetDist;
    }
    veh->dist += turn;
    veh->speed += accel;
    maxDist = gSplinePointCount[track];
    if (veh->c104 < veh->speed) {
        veh->speed = veh->c104;
    }
    if (veh->speed < -veh->c104) {
        veh->speed = -veh->c104;
    }
    if (maxDist < veh->dist) {
        veh->dist = maxDist;
    }
    if (veh->dist < 0.0f) {
        veh->dist = 0.0f;
    }
    return 0;
}
