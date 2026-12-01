#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 x, y, z; } Vec3i;
typedef struct Obj72DA4 {
    s32 kind;
    f32 x, y, z;
    s32 angle;
    u8 pad14[0x64 - 0x14];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    u8 pad74[0x78 - 0x74];
    s32 unk78;
    u8 pad7C[0x80 - 0x7C];
    s32 unk80;
    u8 pad84[0xA0 - 0x84];
    void (*update)(struct Obj72DA4 *);
    struct Obj72DA4 *parent;
    u8 padA8[0xB8 - 0xA8];
    s32 unkB8;
} Obj72DA4;

s32 randomRange(s32, s32);
void playSpatialSound(s32, s32, Obj72DA4 *);
s32 tickActorTimerExpired(Obj72DA4 *);
void swapFloats(f32 *, f32 *);
void mtxRotateY(void *, void *, f32);
void mtxIdentity3(void *);
void mtxTransformVec3(void *, void *, void *, ...);
Obj72DA4 *triggerCrashEffects(Obj72DA4 *);
s32 stepSplinePath(Obj72DA4 *, s32);
extern s32 D_800B8398[];
extern Obj72DA4 *gPlayerActor;
extern Vec3i gPlatformMaxOffsets[];
extern Vec3i gPlatformMinOffsets[];

/* Per-frame update for a moving platform: rotates its bounds by its angle, and if the camera target is standing on it, carries the target along. */ void func_80072DA4(Obj72DA4 *platform) {
    f32 rotMtx[10];
    f32 baseMtx[10];
    Vec3 boundMin;
    Vec3 boundMax;
    Vec3 tmpVec;
    f32 rad;
    f32 delta;
    s32 outside;
    s32 offIdx;
    Vec3i *minOff;
    Vec3i *maxOff;

    if (tickActorTimerExpired(platform) != 0) {
        platform->unk64 = randomRange(100, 500);
        playSpatialSound(D_800B8398[platform->unk78], 3000, platform);
    }
    if (stepSplinePath(platform, platform->unk70) != 0) {
        if (platform->parent != NULL) {
            platform->parent->unk80--;
        }
        platform->update(platform);
    }
    mtxIdentity3(baseMtx);
    rad = platform->angle;
    rad *= 6.283185307179586;
    rad *= (1.0 / 65536.0);
    mtxRotateY(rotMtx, baseMtx, rad);
    offIdx = platform->unkB8;
    minOff = &gPlatformMinOffsets[offIdx];
    boundMin.x = minOff->x;
    boundMin.y = minOff->y;
    boundMin.z = minOff->z;
    maxOff = &gPlatformMaxOffsets[offIdx];
    boundMax.x = maxOff->x;
    boundMax.y = maxOff->y;
    boundMax.z = maxOff->z;
    mtxTransformVec3(&tmpVec, rotMtx, &boundMin, offIdx);
    boundMin.x = tmpVec.x;
    boundMin.y = tmpVec.y;
    boundMin.z = tmpVec.z;
    mtxTransformVec3(&tmpVec, rotMtx, &boundMax);
    boundMax.x = tmpVec.x;
    boundMax.y = tmpVec.y;
    boundMax.z = tmpVec.z;
    if (boundMax.x < boundMin.x) {
        swapFloats(&boundMax.x, &boundMin.x);
    }
    if (boundMax.y < boundMin.y) {
        swapFloats(&boundMax.y, &boundMin.y);
    }
    if (boundMax.z < boundMin.z) {
        swapFloats(&boundMax.z, &boundMin.z);
    }
    delta = gPlayerActor->x - platform->x;
    outside = 0;
    if (delta > 0.0f) {
        if (boundMax.x < delta) {
            outside = 1;
        }
    }
    if (delta <= 0.0f) {
        if (delta < boundMin.x) {
            outside++;
        }
    }
    delta = gPlayerActor->z - platform->z;
    if (delta > 0.0f) {
        if (boundMax.z < delta) {
            outside++;
        }
    }
    if (delta <= 0.0f) {
        if (delta < boundMin.z) {
            outside++;
        }
    }
    if (outside == 0 && gPlayerActor->y <= platform->y + (f32)gPlatformMinOffsets[platform->unkB8].y && gPlayerActor->kind == 3) {
        triggerCrashEffects(gPlayerActor);
    }
}

