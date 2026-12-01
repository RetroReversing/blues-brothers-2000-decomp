#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Ent8820 {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    char pad10[0xA8];
    s32 room;
    char padBC[0x4C];
} Ent8820;

typedef struct Vec3i8820 {
    s32 x;
    s32 y;
    s32 z;
} Vec3i8820;

typedef struct Vec3f8820 {
    f32 x;
    f32 y;
    f32 z;
} Vec3f8820;

typedef struct Cell8820 {
    u8 pad[6];
    u8 flags;
    u8 pad7;
} Cell8820;

typedef struct Hit8820 {
    Ent8820 *e;
    s16 idx;
} Hit8820;

extern Ent8820 *getObjPoolStart(s32);
extern Ent8820 *getObjPoolEnd(s32);
extern void debugPrintf(u8 *, ...);
extern f32 gCollideMin[3];
extern f32 gCollideMax[3];
extern u8 gCollisionHitCount[];
extern Cell8820 *gObjTriLists[];
extern Vec3i8820 gPlatformMaxOffsets[];
extern Vec3i8820 gPlatformMinOffsets[];
extern s32 gObjTriCounts[];
extern s8 (*D_800F9878[])[4];
extern Hit8820 gCollisionHits[];
extern u8 D_80007CC0[];

#define COUNT (*(s32 *)gCollisionHitCount)

/* Collects the collision cells that overlap the box [boxMin, boxMax] for every
   entity in the box's room, into gCollisionHits. flags selects extra entity types. */
void func_80048820(Vec3f8820 *boxMin, Vec3f8820 *boxMax, s32 flags) {
    f32 d1[4];
    f32 d2[4];
    s32 mn[4];
    s32 mx[4];
    Ent8820 *e;
    Ent8820 *end;
    Ent8820 *start;
    s32 ok;
    s32 room;
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;
    s32 n;
    s32 i;
    s8 (*cell)[4];
    Hit8820 *h;

    gCollideMin[0] = boxMin->x;
    gCollideMax[0] = boxMin->x;
    gCollideMin[1] = boxMin->y;
    gCollideMax[1] = boxMin->y;
    gCollideMin[2] = boxMin->z;
    gCollideMax[2] = boxMin->z;
    COUNT = 0;
    if (boxMax->x < gCollideMin[0]) {
        gCollideMin[0] = boxMax->x;
    }
    if (gCollideMax[0] < boxMax->x) {
        gCollideMax[0] = boxMax->x;
    }
    if (boxMax->y < gCollideMin[1]) {
        gCollideMin[1] = boxMax->y;
    }
    if (gCollideMax[1] < boxMax->y) {
        gCollideMax[1] = boxMax->y;
    }
    if (boxMax->z < gCollideMin[2]) {
        gCollideMin[2] = boxMax->z;
    }
    if (gCollideMax[2] < boxMax->z) {
        gCollideMax[2] = boxMax->z;
    }
    start = getObjPoolStart(0);
    end = getObjPoolEnd(0);
    for (e = start; e <= end; e++) {
        ok = e->type == 0x102;
        if (e->type == 0x105) {
            ok = 1;
        }
        if (flags & 0x10) {
            if (e->type == 0x10E) {
                ok = 1;
            }
        }
        if ((flags & 8) && e->type == 0x13B) {
            ok = 1;
        }
        if (ok == 0) {
            continue;
        }
        if (gObjTriLists[e->room] == NULL) {
            continue;
        }
        d1[0] = boxMin->x - e->x;
        d1[1] = boxMin->y - e->y;
        d1[2] = boxMin->z - e->z;
        d2[0] = boxMax->x - e->x;
        d2[1] = boxMax->y - e->y;
        d2[2] = boxMax->z - e->z;
        if (d1[0] < d2[0]) {
            mn[0] = d1[0];
            mx[0] = d2[0];
        } else {
            mn[0] = d2[0];
            mx[0] = d1[0];
        }
        if (d1[1] < d2[1]) {
            mn[1] = d1[1];
            mx[1] = d2[1];
        } else {
            mx[1] = d1[1];
            mn[1] = d2[1];
        }
        if (d1[2] < d2[2]) {
            mn[2] = d1[2];
            mx[2] = d2[2];
        } else {
            mn[2] = d2[2];
            mx[2] = d1[2];
        }
        room = e->room;
        if (mn[0] > gPlatformMaxOffsets[room].x) {
            continue;
        }
        if (mx[0] < gPlatformMinOffsets[room].x) {
            continue;
        }
        if (mn[2] > gPlatformMaxOffsets[room].z) {
            continue;
        }
        if (mx[2] < gPlatformMinOffsets[room].z) {
            continue;
        }
        x0 = mn[0] >> 7;
        x1 = mx[0] >> 7;
        z0 = mn[2] >> 7;
        z1 = mx[2] >> 7;
        n = gObjTriCounts[room];
        cell = D_800F9878[room];
        for (i = 0; i < n; i++) {
            if (cell[i][1] < x0) {
                continue;
            }
            if (x1 < cell[i][0]) {
                continue;
            }
            if (cell[i][3] < z0) {
                continue;
            }
            if (z1 < cell[i][2]) {
                continue;
            }
            if (gObjTriLists[e->room][i].flags & 0x10) {
                continue;
            }
            h = &gCollisionHits[COUNT];
            h->e = e;
            h->idx = i;
            COUNT++;
        }
        if (COUNT >= 4000) {
            debugPrintf(D_80007CC0);
        }
    }
}
