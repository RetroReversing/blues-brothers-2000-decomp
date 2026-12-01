#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 unk10;
    u8 pad14[0x64 - 0x14];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    s32 unk74;
    s32 unk78;
    u8 pad7C[0x80 - 0x7C];
    s32 unk80;
    u8 pad84[0xAC - 0x84];
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    u8 padB8[0xBC - 0xB8];
    s32 unkBC;
    u8 padC0[0xD0 - 0xC0];
    s32 unkD0;
    u8 padD4[0xD8 - 0xD4];
    void *unkD8;
    f32 unkDC;
    u8 padE0[0x104 - 0xE0];
    f32 unk104;
};

s16 fixedCos(u16);
s16 fixedSin(u16);
s32 atan2Angle(f32, f32);
void sendAudioCommand(s32, s32);
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(Obj *);
f32 actorDistToCamTarget(Obj *, void *);
f32 absF32(f32);
void normalizeVec3(f32 *, f32 *);
void playerTakeHit(Obj *);
s32 animStepKeys(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
s32 findNearestSplinePoint(s32, f32 *, f32 *);
void splineEvalPos(f32 *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
extern s32 gCamSpeedScale[];
extern f32 D_80008F38;
extern f32 D_80008F3C;
extern f32 D_80008F40;
extern f32 D_80008F44;
extern f32 D_80008F48;
extern f64 D_80008F50;
extern f64 D_80008F58;
extern f32 D_80008F60;
extern f64 D_80008F68;
extern f32 D_80008F70;
extern Obj *gPlayerActor[];
extern s32 gSplinePointCount[];
void advanceAnimFrame(void);

/* Advances a chase vehicle along its path, steers it toward the player when close, and runs its ramming and give-up logic. Returns 0 while chasing, 1 when it gives up, 2 when it has been stopped. */
s32 func_8006BB5C(Obj *veh) {
    f32 dir[4];
    f32 off;
    s32 path;
    s32 hit;
    f32 dist;
    f32 limit;
    f32 accel;
    s32 ang;
    s32 seg;
    f32 dx, dz;

    path = veh->unk70;
    splineEvalPos(&veh->x, path, veh->unkB4);
    splineEvalTangent(dir, path, veh->unkB4);
    normalizeVec3(dir, dir);
    veh->x += veh->unkB0 * dir[2];
    veh->z -= veh->unkB0 * dir[0];
    limit = 1.0f;
    accel = 0.0f;
    hit = animStepKeys(veh);
    dist = actorDistToCamTarget(veh, &veh->unk10);
    if (dist < D_80008F3C) {
        actorSetAnimIfChanged(veh, veh->unk74 + 4, 0x100);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x16);
        if (veh->unkD0 == veh->unk74 + 4 && veh->unkDC > D_80008F40 && veh->unkDC < D_80008F44 && veh->unk80 == 0) {
            veh->unk80 = 1;
            playerTakeHit(veh);
        }
        if (hit != 0 && veh->unk80 != 0) {
            veh->unk78 = 8;
            veh->unkD8 = advanceAnimFrame;
            veh->unk80 = 0;
            actorSetAnimIfChanged(veh, veh->unk74 + veh->unk78, 0x100);
            return 0;
        }
    } else {
        ang = atan2Angle(dir[2], dir[0]);
        if (dist < veh->unk104 + veh->unk104) {
            actorSetAnimIfChanged(veh, veh->unk74 + 1, 0x100);
            dx = gPlayerActor[0]->x - veh->x;
            dz = gPlayerActor[0]->z - veh->z;
            accel = fixedCos(ang) * dx + fixedSin(ang) * dz;
            fixedSin(ang);
            fixedCos(ang);
            accel = accel / D_80008F50;
            limit = absF32(veh->unkAC * D_80008F48);
            if (limit < accel) {
                accel = limit;
            }
            if (accel < -limit) {
                accel = -limit;
            }
            veh->unk64 = 500;
        } else {
            seg = findNearestSplinePoint(path, &gPlayerActor[0]->x, &off);
            if (off > veh->unk104) {
                if (veh->unkD0 != veh->unk74 + 8) {
                    actorSetAnimIfChanged(veh, veh->unk74 + 8, 0x100);
                } else if (hit != 0) {
                    veh->unk64 = 0;
                }
            } else {
                actorSetAnimIfChanged(veh, veh->unk74 + 2, 0x100);
                accel = seg - veh->unkB4;
                veh->unk10 = approachS32(ang, veh->unk10, gCamSpeedScale[0] << 9);
                limit = absF32(veh->unkAC / D_80008F58);
                if (limit < D_80008F60) {
                    limit = D_80008F60;
                }
                limit = limit * D_80008F68;
            }
            if (tickActorTimerExpired(veh) != 0) {
                veh->unk78 = 7;
                veh->unkBC = 1;
                veh->unkAC = absF32(veh->unkAC);
                return 1;
            }
        }
    }
    if (limit < accel) {
        accel = limit;
    }
    if (accel < -limit) {
        accel = -limit;
    }
    veh->unkB4 += accel;
    if (veh->unkB0 > veh->unk104) {
        veh->unkB0 = veh->unk104;
    }
    if (veh->unkB0 < -veh->unk104) {
        veh->unkB0 = -veh->unk104;
    }
    if (gSplinePointCount[path] - D_80008F70 < veh->unkB4) {
        veh->unkB4 = gSplinePointCount[path] - D_80008F70;
    }
    if (veh->unkB4 < 0.0f) {
        veh->unkB4 = 0.0f;
    }
    return 0;
}
