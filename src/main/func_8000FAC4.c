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

s32 func_8000FAC4(Obj *arg0) {
    s32 *cursor;
    s32 a[4];
    s32 b[4];
    Vec3i *v;
    Rec *p;
    Rec *end;
    Rec *start;
    s32 d;
    f32 savedY;
    s32 ret;
    s32 k;
    s32 i;
    s32 min;
    s32 ax;
    s32 az;
    s32 sector;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dy2;
    f32 r;
    f32 len;
    f32 ty;
    f32 t;
    f32 y;
    f32 qy;
    f32 lo;
    Vec3i *hi;
    Vec3i *lp;
    f32 y0;

    savedY = arg0->y;
    ret = 0;
    start = getObjPoolStart(0);
    end = getObjPoolEnd(0);
    p = findActorByKey(0x12D, 0);
    if (p != 0 && p->key != -1) {
        dx = arg0->x - p->x;
        dz = arg0->z - p->z;
        len = dx * dx + dz * dz;
        y = arg0->y;
        qy = p->y;
        if (len <= 36100.0f) {
            lo = qy + (f32)gPlatformMinOffsets[p->idx].y;
            ty = qy + (f32)gPlatformMaxOffsets[p->idx].y;
            if (rangesOverlap(y, arg0->py, lo, ty) != 0) {
                len = sqrtf(len);
                if (arg0->vy <= 0.0f) {
                    arg0->y = ty + ((p->y + 20.0) - ty) * len / 190.0;
                    arg0->vy = 0.0f;
                    if (arg0->landed == 0) {
                        handleActorHit(arg0, arg0->y, 0);
                    }
                    arg0->landed = 1;
                    return 1;
                }
            }
        }
    }
    for (p = start; p <= end; p++) {
        if (p->type == 0x12A) {
            dx = arg0->x - p->x;
            dy = arg0->y - p->y;
            dz = arg0->z - p->z;
            r = D_800F7910[p->idx] + 100.0;
            if (r < absF32(dx)) continue;
            if (r < absF32(dy)) continue;
            if (r < absF32(dz)) continue;
            len = sqrtf(dx * dx + dy * dy + dz * dz);
            if (r < d) continue;
            arg0->x = p->x + r * dx / len;
            arg0->y = p->y + r * dy / len;
            arg0->z = p->z + r * dz / len;
        }
        if (p->type == 0x12B) {
            p->hit = 0;
            sector = (p->angle + 0x2000) & 0xFFFF;
            dx = p->x - arg0->x;
            dz = p->z - arg0->z;
            sector /= 0x4000;
            if (p->y < arg0->y) continue;
            if (arg0->y + 300.0f < p->y) continue;
            switch (sector) {
            case 0:
                if (absF32(dx) < 100.0f && arg0->z >= p->z && arg0->z <= p->z + 400.0f) {
                    p->hit = 2;
                    continue;
                }
                break;
            case 1:
                if (absF32(dz) < 100.0f && arg0->x >= p->x && arg0->x <= p->x + 400.0f) {
                    p->hit = 2;
                    continue;
                }
                break;
            case 2:
                if (absF32(dx) < 100.0f && arg0->z <= p->z && arg0->z >= p->z - 400.0f) {
                    p->hit = 2;
                    continue;
                }
                break;
            case 3:
                if (absF32(dz) < 100.0f && arg0->x <= p->x && arg0->x >= p->x - 400.0f) {
                    p->hit = 2;
                    continue;
                }
                break;
            }
        }
        if (p->type == 0x133 && collideActorWithPlatform(arg0, p, 1) != 0) continue;
        if (p->type == 0x105 && collideActorWithPlatform(arg0, p, 0) != 0) {
            arg0->landed = 1;
            return 1;
        }
        if (p->type == 0x106 && collideActorWithPlatform(arg0, p, 0) != 0) {
            arg0->landed = 1;
            return 1;
        }
        if (p->type == 0x129 && collideActorWithPlatform(arg0, p, 1) != 0) {
            ret = 1;
            if (arg0->y < savedY) {
                arg0->y = savedY;
            } else {
                savedY = arg0->y;
            }
            continue;
        }
        if ((p->type & 0x1000) && dispatchActorContact(arg0, p) != 0) return 1;
        if (p->type == 0x10E) {
            p->carrying = 0;
            p->rider = 0;
            dx = arg0->x - p->x;
            dz = arg0->z - p->z;
            if (absF32(dx) > 8000.0f) {
                p->state = 2;
                continue;
            }
            if (absF32(dz) > 8000.0f) {
                p->state = 2;
                continue;
            }
            if (p->angle & 0xFFFF) {
                t = ((s32)(dx * func_800944B0(-(u16)p->angle)) >> 15) + ((s32)(dz * func_80095F60(-(u16)p->angle)) >> 15);
                dz = -((s32)(dx * func_80095F60(-(u16)p->angle)) >> 15) + ((s32)(dz * func_800944B0(-(u16)p->angle)) >> 15);
                dx = t;
            }
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) {
                p->state = 2;
                continue;
            }
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) {
                p->state = 2;
                continue;
            }
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) {
                p->state = 2;
                continue;
            }
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) {
                p->state = 2;
                continue;
            }
            if (p->y + gPlatformMaxOffsets[p->idx].y < arg0->y) {
                p->state = 0;
                continue;
            }
            if (arg0->y + 300.0f < p->y + gPlatformMinOffsets[p->idx].y) {
                p->state = 1;
                continue;
            }
            if (p->state == 2) {
                arg0->x = arg0->px;
                arg0->z = arg0->pz;
                if (arg0->vy > 0.0f) {
                    arg0->vy = 0.0f;
                }
                continue;
            }
            if (p->state == 0 || p->state == 3) {
                arg0->vy = 0.0f;
                p->rider = arg0;
                p->carrying = 1;
                arg0->y = p->y + gPlatformMaxOffsets[p->idx].y;
                handleActorHit(arg0, p->y + gPlatformMaxOffsets[p->idx].y, 0);
                p->state = 3;
                return 1;
            }
            if (arg0->vy > 0.0f) {
                arg0->vy = 0.0f;
            }
            arg0->y = p->y + gPlatformMinOffsets[p->idx].y - 300.0f;
        }
        if (p->type == 0x142) {
            p->carrying = 0;
            p->rider = 0;
            dx = arg0->x - p->x;
            dz = arg0->z - p->z;
            if (absF32(dx) > 8000.0f) continue;
            if (absF32(dz) > 8000.0f) continue;
            if (dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx < gPlatformMinOffsets[p->idx].x) continue;
            if (dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz < gPlatformMinOffsets[p->idx].z) continue;
            {
            f32 y0 = p->y;
            dy = arg0->y - y0;
            dy2 = arg0->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[p->idx].y) continue;
            if (dy2 < 0.0f && dy2 + 75.0f < gPlatformMinOffsets[p->idx].y) continue;
            p->rider = arg0;
            p->carrying = 1;
            arg0->vy = 0.0f;
            arg0->y = p->y + gPlatformMaxOffsets[p->idx].y;
            handleActorHit(arg0, p->y + gPlatformMaxOffsets[p->idx].y, 0);
            return 1;
        }
        if (p->type == 0x138) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
            if (arg0->y <= p->y) {
                D_800BD0DC = 1;
            } else {
                D_800BD0DC = 0;
            }
        }
        if (p->type == 0x102A) {
            k = checkActorPlayerContact(p);
            if (k == 2) return 1;
            if (k == 1) return 0;
        }
        if (cameraGetMode() < 0x10) continue;
        if (p->type == 0x10D) {
            k = checkActorPlayerContact(p);
            if (k == 2) return 1;
            if (k == 1) return 0;
        }
        if (p->type == 0x128) {
            k = pushPlayerOutOfPlatform(p);
            if (k != 0) return 0;
        }
        if (p->type == 0x11D) {
            dy = arg0->y - p->y;
            if (abs((s32)dy) > 200) continue;
            dx = arg0->x - p->x;
            if (abs((s32)dx) > 200) continue;
            dz = arg0->z - p->z;
            if (abs((s32)dz) > 200) continue;
            d = dx * dx + dz * dz + dy;
            if (d > 40000) continue;
            arg0->x = arg0->px;
            arg0->z = arg0->pz;
        }
        if (p->type == 0x104) {
            dy = arg0->y - p->y;
            if (abs((s32)dy) > 300) continue;
            dx = arg0->x - p->x;
            ax = abs((s32)dx);
            if (ax > 300) continue;
            dz = arg0->z - p->z;
            az = abs((s32)dz);
            if (az > 300) continue;
            if (ax < 200 && az < 200 && dy > 100.0f && dy < 300.0f) {
                arg0->y = p->y + 300.0f;
                D_800BD10C = p;
                return 1;
            }
            if (dy > 100.0f) return 0;
            if (padButtons & 0x4000) {
                v = D_800AA1BC;
                for (i = 0; i < 4; i++) {
                    f32 ex = arg0->x - (p->x + v[i].x);
                    f32 ez = arg0->z - (p->z + v[i].z);
                    a[i] = ex * ex + ez * ez;
                }
                for (i = 0; i < 4; i++) {
                    b[i] = a[i] + a[(i + 1) & 3];
                }
                min = 0x7FFFFFFF;
                for (i = 0, cursor = b; i < 4; i++, cursor++) {
                    if (*cursor < min) {
                        min = *cursor;
                        k = i;
                    }
                }
                dx = arg0->x - arg0->px;
                dz = arg0->z - arg0->pz;
                switch (k) {
                case 3:
                    if (dx > 0.0f) {
                        p->x += dx;
                        arg0->z = arg0->pz;
                    }
                    break;
                case 2:
                    if (dz < 0.0f) {
                        p->z += dz;
                        arg0->x = arg0->px;
                    }
                    break;
                case 1:
                    if (dx < 0.0f) {
                        p->x += dx;
                        arg0->z = arg0->pz;
                    }
                    break;
                case 0:
                    if (dz > 0.0f) {
                        p->z += dz;
                        arg0->x = arg0->px;
                    }
                    break;
                }
            } else {
                arg0->x = arg0->px;
                arg0->z = arg0->pz;
                return 0;
            }
        }
        if (p->type == 0x10A) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
            {
            f32 y0 = p->y;
            dy = arg0->y - y0;
            dy2 = arg0->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[p->idx].y) continue;
            if (dy2 < 0.0f && dy2 + 75.0f < gPlatformMinOffsets[p->idx].y) continue;
            handleActorHit(arg0, p->y + gPlatformMaxOffsets[p->idx].y, 1);
            do { cursor = (s32 *)gPlayerActor; ((Obj *)cursor)->vy = 3000.0f; } while (0);
            actorSetAnim(arg0, 5, 0x100);
            return 1;
        }
        if (p->type == 0x132) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
            {
            f32 y0 = p->y;
            dy = arg0->y - y0;
            dy2 = arg0->py - y0;
            }
            if (dy > 0.0f && dy > gPlatformMaxOffsets[p->idx].y) continue;
            if (dy2 < 0.0f && dy2 + 75.0f < gPlatformMinOffsets[p->idx].y) continue;
            handleActorHit(arg0, p->y + gPlatformMaxOffsets[p->idx].y, 1);
            gPlayerActor->vy *= 5.75f;
            actorSetAnim(arg0, 5, 0x100);
            return 1;
        }
        if (p->type == 0x119) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
            if (arg0->y + 400.0f < p->y) {
                actorBeginCameraFollow(arg0);
                return 1;
            }
        }
        if (p->type == 0x11A) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
        }
        if (p->type == 0x11C) {
            dx = arg0->x - p->x;
            if (dx > 0.0f && dx > gPlatformMaxOffsets[p->idx].x) continue;
            if (dx <= 0.0f && dx < gPlatformMinOffsets[p->idx].x) continue;
            dz = arg0->z - p->z;
            if (dz > 0.0f && dz > gPlatformMaxOffsets[p->idx].z) continue;
            if (dz <= 0.0f && dz < gPlatformMinOffsets[p->idx].z) continue;
            if (abs((s32)(p->y - arg0->y)) < 100) {
                playerTakeHit(arg0);
                return 1;
            }
        }
    }
    return ret;
}

