#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Vec3i {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct Obj {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x30];
    f32 px;
    f32 py;
    f32 pz;
    u8 pad4C[4];
    f32 vy;
    u8 pad54[0x3C];
    s32 landed;
} Obj;

typedef struct Rec {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    s32 angle;
    u8 pad14[0x54];
    s32 key;
    s32 state;
    u8 pad70[0x20];
    s32 carrying;
    u8 pad94[0x14];
    Obj *rider;
    u8 padAC[0xC];
    s32 idx;
    u8 padBC[4];
    s32 hit;
    u8 padC4[0x44];
} Rec;

Rec *getObjPoolStart(s32);
Rec *getObjPoolEnd(s32);
Rec *findActorByKey(s32, Rec *);
s32 cameraGetMode(void);
s32 dispatchActorContact(Obj *, Rec *);
s32 rangesOverlap(f32, f32, f32, f32);
s32 collideActorWithPlatform(Obj *, Rec *, s32);
f32 absF32(f32);
void handleActorHit(Obj *, f32, s32);
void actorBeginCameraFollow(Obj *);
void playerTakeHit(Obj *);
void actorSetAnim(Obj *, s32, s32);
s32 checkActorPlayerContact(Rec *);
s32 pushPlayerOutOfPlatform(Rec *);
s16 func_800944B0(u16);
s16 func_80095F60(u16);
f32 sqrtf(f32);
int abs(int);

extern Vec3i D_800AA1BC[];
extern Obj *gPlayerActor;
extern s32 D_800BD0DC;
extern Rec *D_800BD10C;
extern Vec3i gPlatformMaxOffsets[];
extern Vec3i gPlatformMinOffsets[];
extern s32 D_800F7910[];
extern s32 padButtons;

/* Tests the actor against nearby pool objects (moving platforms, walls, pushable blocks, hit triggers, camera zones) and pushes or lands it. Returns 1 when a contact handled the move, 0 when the player is blocked, otherwise whether a soft contact was resolved. */
s32 func_8000FAC4(Obj *actor) {
    s32 *cur;
    s32 cornerSq[4];
    s32 cornerSum[4];
    Vec3i *corners;
    Rec *other;
    Rec *poolEnd;
    Rec *poolStart;
    s32 d;
    f32 startY;
    s32 hitSomething;
    s32 code;
    s32 i;
    s32 minSum;
    s32 absX;
    s32 absZ;
    s32 sector;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 prevDy;
    f32 radius;
    f32 dist;
    f32 topY;
    f32 actorY;
    f32 platY;
    f32 platLow;
    f32 platTop;
    f32 rotX;

    startY = actor->y;
    hitSomething = 0;
    poolStart = getObjPoolStart(0);
    poolEnd = getObjPoolEnd(0);
    other = findActorByKey(0x12D, 0);
    if (other != 0 && other->key != -1) {
        dx = actor->x - other->x;
        dz = actor->z - other->z;
        dist = dx * dx + dz * dz;
        actorY = actor->y;
        platY = other->y;
        if (dist <= 36100.0f) {
            platLow = platY + (f32)gPlatformMinOffsets[other->idx].y;
            platTop = platY + (f32)gPlatformMaxOffsets[other->idx].y;
            if (rangesOverlap(actorY, actor->py, platLow, platTop) != 0) {
                dist = sqrtf(dist);
                if (actor->vy <= 0.0f) {
                    actor->y = platTop + ((other->y + 20.0) - platTop) * dist / 190.0;
                    actor->vy = 0.0f;
                    if (actor->landed == 0) {
                        handleActorHit(actor, actor->y, 0);
                    }
                    actor->landed = 1;
                    return 1;
                }
            }
        }
    }
    for (other = poolStart; other <= poolEnd; other++) {
        if (other->type == 0x12A) {
            dx = actor->x - other->x;
            dy = actor->y - other->y;
            dz = actor->z - other->z;
            radius = D_800F7910[other->idx] + 100.0;
            if (radius < absF32(dx)) continue;
            if (radius < absF32(dy)) continue;
            if (radius < absF32(dz)) continue;
            dist = sqrtf(dx * dx + dy * dy + dz * dz);
            if (radius < d) continue;
            actor->x = other->x + radius * dx / dist;
            actor->y = other->y + radius * dy / dist;
            actor->z = other->z + radius * dz / dist;
        }
        if (other->type == 0x12B) {
            other->hit = 0;
            sector = (other->angle + 0x2000) & 0xFFFF;
            dx = other->x - actor->x;
            dz = other->z - actor->z;
            sector /= 0x4000;
            if (other->y < actor->y) continue;
            if (actor->y + 300.0f < other->y) continue;
            switch (sector) {
            case 0:
                if (absF32(dx) < 100.0f && actor->z >= other->z && actor->z <= other->z + 400.0f) {
                    other->hit = 2;
                    continue;
                }
                break;
            case 1:
                if (absF32(dz) < 100.0f && actor->x >= other->x && actor->x <= other->x + 400.0f) {
                    other->hit = 2;
                    continue;
                }
                break;
            case 2:
                if (absF32(dx) < 100.0f && actor->z <= other->z && actor->z >= other->z - 400.0f) {
                    other->hit = 2;
                    continue;
                }
                break;
            case 3:
                if (absF32(dz) < 100.0f && actor->x <= other->x && actor->x >= other->x - 400.0f) {
                    other->hit = 2;
                    continue;
                }
                break;
            }
        }
        if (other->type == 0x133 && collideActorWithPlatform(actor, other, 1) != 0) continue;
        if (other->type == 0x105 && collideActorWithPlatform(actor, other, 0) != 0) {
            actor->landed = 1;
            return 1;
        }
        if (other->type == 0x106 && collideActorWithPlatform(actor, other, 0) != 0) {
            actor->landed = 1;
            return 1;
        }
        if (other->type == 0x129 && collideActorWithPlatform(actor, other, 1) != 0) {
            hitSomething = 1;
            if (actor->y < startY) {
                actor->y = startY;
            } else {
                startY = actor->y;
            }
            continue;
        }
        if ((other->type & 0x1000) && dispatchActorContact(actor, other) != 0) return 1;
        if (other->type == 0x10E) {
            other->carrying = 0;
            other->rider = 0;
            dx = actor->x - other->x;
            dz = actor->z - other->z;
            if (absF32(dx) > 8000.0f) {
                other->state = 2;
                continue;
            }
            if (absF32(dz) > 8000.0f) {
                other->state = 2;
                continue;
            }
            if (other->angle & 0xFFFF) {
                rotX = ((s32)(dx * func_800944B0(-(u16)other->angle)) >> 15) + ((s32)(dz * func_80095F60(-(u16)other->angle)) >> 15);
                dz = -((s32)(dx * func_80095F60(-(u16)other->angle)) >> 15) + ((s32)(dz * func_800944B0(-(u16)other->angle)) >> 15);
                dx = rotX;
            }
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) {
                other->state = 2;
                continue;
            }
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) {
                other->state = 2;
                continue;
            }
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) {
                other->state = 2;
                continue;
            }
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) {
                other->state = 2;
                continue;
            }
            if (other->y + gPlatformMaxOffsets[other->idx].y < actor->y) {
                other->state = 0;
                continue;
            }
            if (actor->y + 300.0f < other->y + gPlatformMinOffsets[other->idx].y) {
                other->state = 1;
                continue;
            }
            if (other->state == 2) {
                actor->x = actor->px;
                actor->z = actor->pz;
                if (actor->vy > 0.0f) {
                    actor->vy = 0.0f;
                }
                continue;
            }
            if (other->state == 0 || other->state == 3) {
                actor->vy = 0.0f;
                other->rider = actor;
                other->carrying = 1;
                actor->y = other->y + gPlatformMaxOffsets[other->idx].y;
                handleActorHit(actor, other->y + gPlatformMaxOffsets[other->idx].y, 0);
                other->state = 3;
                return 1;
            }
            if (actor->vy > 0.0f) {
                actor->vy = 0.0f;
            }
            actor->y = other->y + gPlatformMinOffsets[other->idx].y - 300.0f;
        }
        if (other->type == 0x142) {
            other->carrying = 0;
            other->rider = 0;
            dx = actor->x - other->x;
            dz = actor->z - other->z;
            if (absF32(dx) > 8000.0f) continue;
            if (absF32(dz) > 8000.0f) continue;
            if (dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx < gPlatformMinOffsets[other->idx].x) continue;
            if (dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz < gPlatformMinOffsets[other->idx].z) continue;
            {
            f32 y0 = other->y;
            dy = actor->y - y0;
            prevDy = actor->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[other->idx].y) continue;
            if (prevDy < 0.0f && prevDy + 75.0f < gPlatformMinOffsets[other->idx].y) continue;
            other->rider = actor;
            other->carrying = 1;
            actor->vy = 0.0f;
            actor->y = other->y + gPlatformMaxOffsets[other->idx].y;
            handleActorHit(actor, other->y + gPlatformMaxOffsets[other->idx].y, 0);
            return 1;
        }
        if (other->type == 0x138) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
            if (actor->y <= other->y) {
                D_800BD0DC = 1;
            } else {
                D_800BD0DC = 0;
            }
        }
        if (other->type == 0x102A) {
            code = checkActorPlayerContact(other);
            if (code == 2) return 1;
            if (code == 1) return 0;
        }
        if (cameraGetMode() < 0x10) continue;
        if (other->type == 0x10D) {
            code = checkActorPlayerContact(other);
            if (code == 2) return 1;
            if (code == 1) return 0;
        }
        if (other->type == 0x128) {
            code = pushPlayerOutOfPlatform(other);
            if (code != 0) return 0;
        }
        if (other->type == 0x11D) {
            dy = actor->y - other->y;
            if (abs((s32)dy) > 200) continue;
            dx = actor->x - other->x;
            if (abs((s32)dx) > 200) continue;
            dz = actor->z - other->z;
            if (abs((s32)dz) > 200) continue;
            d = dx * dx + dz * dz + dy;
            if (d > 40000) continue;
            actor->x = actor->px;
            actor->z = actor->pz;
        }
        if (other->type == 0x104) {
            dy = actor->y - other->y;
            if (abs((s32)dy) > 300) continue;
            dx = actor->x - other->x;
            absX = abs((s32)dx);
            if (absX > 300) continue;
            dz = actor->z - other->z;
            absZ = abs((s32)dz);
            if (absZ > 300) continue;
            if (absX < 200 && absZ < 200 && dy > 100.0f && dy < 300.0f) {
                actor->y = other->y + 300.0f;
                D_800BD10C = other;
                return 1;
            }
            if (dy > 100.0f) return 0;
            if (padButtons & 0x4000) {
                corners = D_800AA1BC;
                for (i = 0; i < 4; i++) {
                    f32 ex = actor->x - (other->x + corners[i].x);
                    f32 ez = actor->z - (other->z + corners[i].z);
                    cornerSq[i] = ex * ex + ez * ez;
                }
                for (i = 0; i < 4; i++) {
                    cornerSum[i] = cornerSq[i] + cornerSq[(i + 1) & 3];
                }
                minSum = 0x7FFFFFFF;
                for (i = 0, cur = cornerSum; i < 4; i++, cur++) {
                    if (*cur < minSum) {
                        minSum = *cur;
                        code = i;
                    }
                }
                dx = actor->x - actor->px;
                dz = actor->z - actor->pz;
                switch (code) {
                case 3:
                    if (dx > 0.0f) {
                        other->x += dx;
                        actor->z = actor->pz;
                    }
                    break;
                case 2:
                    if (dz < 0.0f) {
                        other->z += dz;
                        actor->x = actor->px;
                    }
                    break;
                case 1:
                    if (dx < 0.0f) {
                        other->x += dx;
                        actor->z = actor->pz;
                    }
                    break;
                case 0:
                    if (dz > 0.0f) {
                        other->z += dz;
                        actor->x = actor->px;
                    }
                    break;
                }
            } else {
                actor->x = actor->px;
                actor->z = actor->pz;
                return 0;
            }
        }
        if (other->type == 0x10A) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
            {
            f32 y0 = other->y;
            dy = actor->y - y0;
            prevDy = actor->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[other->idx].y) continue;
            if (prevDy < 0.0f && prevDy + 75.0f < gPlatformMinOffsets[other->idx].y) continue;
            handleActorHit(actor, other->y + gPlatformMaxOffsets[other->idx].y, 1);
            do { cur = (s32 *)gPlayerActor; ((Obj *)cur)->vy = 3000.0f; } while (0);
            actorSetAnim(actor, 5, 0x100);
            return 1;
        }
        if (other->type == 0x132) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
            {
            f32 y0 = other->y;
            dy = actor->y - y0;
            prevDy = actor->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[other->idx].y) continue;
            if (prevDy < 0.0f && prevDy + 75.0f < gPlatformMinOffsets[other->idx].y) continue;
            handleActorHit(actor, other->y + gPlatformMaxOffsets[other->idx].y, 1);
            gPlayerActor->vy *= 5.75f;
            actorSetAnim(actor, 5, 0x100);
            return 1;
        }
        if (other->type == 0x119) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
            if (actor->y + 400.0f < other->y) {
                actorBeginCameraFollow(actor);
                return 1;
            }
        }
        if (other->type == 0x11A) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
        }
        if (other->type == 0x11C) {
            dx = actor->x - other->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[other->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[other->idx].x) continue;
            dz = actor->z - other->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[other->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[other->idx].z) continue;
            if (abs((s32)(other->y - actor->y)) < 100) {
                playerTakeHit(actor);
                return 1;
            }
        }
    }
    return hitSomething;
}
