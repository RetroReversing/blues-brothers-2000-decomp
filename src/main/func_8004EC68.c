#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1C[0x50 - 0x1C];
    s32 f50;
    u8 pad54[0x68 - 0x54];
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    u8 pad98[0x9C - 0x98];
    void *f9C;
    u8 padA0[0xB0 - 0xA0];
    s32 fB0;
    u8 padB4[0xF8 - 0xB4];
    s32 fF8;
    u8 padFC[0x108 - 0xFC];
} Obj;

typedef struct {
    u8 kind;
    u8 pad1[0xF - 0x1];
    u8 fF;
} Entry;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

typedef Obj *(*ObjFn)(Obj *);

void resetCameraBounds(void);
void expandCameraBoundsForPlatform(s32, s32, s32, s32);
void resolveFileAlias(Entry *, Obj *);
s32 cameraGetMode(void);
s32 placeCameraAtSpawn(s32, s32);
Obj *getObjPoolStart(s32);
Obj *getObjPoolEnd(s32);
s32 loadSoundEffect(s32);
s32 *getImageAsset(s32);
void loadAssetOrGeometry(s32, s32, s32);
void loadImageAssetHeader(s32);
void *heapAlloc(s32);
void syncActorPrevPos(Obj *);
Obj *spawnImageEffect(s32);
void resetMainCameraRig(void);
f32 findFloorHeight(Obj *);
void setCameraSnapTarget(Obj *);
Obj *spawnPathEffect(s32, s32, s32, s32);
Obj *spawnDefaultEffect(Obj *);
void setActorRenderMode(Obj *, s32);
s32 getEntryKindFlag(s32);
void clearSplineTables(void);
s32 *applyActorArgs(Obj *, s32, s32 *);
s32 *skipMaskFieldBytes(s32 *, s32);
void sampleFrameTime(void);
void debugPrintf(char *, s32);
void cameraHandoffWhenClose(void);
void initObjectHandlerAlt(void);
void updatePlayerCameraOrbit(void);
void updatePlayerCameraOrbitWrapper(void);
Obj *spawnChaseEnemy(Obj *);
Obj *spawnPhaseBurstActor(Obj *);
Obj *spawnPhaseBurstAltActor(Obj *);
Obj *spawnPhaseBurst(Obj *);

extern ObjFn D_800B79A4[];
extern s32 gMaskFieldWords[];
extern s32 gWaveTextEnabled;
extern Obj *gCameraRig;
extern Obj *gPlayerActor;
extern s32 D_800BD104;
extern s32 gSplinePointCount[];
extern Triple *gSplineSrcPoints[];
extern s32 D_8014AA20;

/* Level loader: reads the level's object records, sets up spline paths, spawns the actors and
 * effects they describe, and places the camera at the player's start. Returns the updated flags. */
s32 func_8004EC68(s32 levelIndex, s32 baseFlags) {
    Obj tmpObj;
    s32 assetBase;
    s32 entryCount;
    s32 recordCount;
    s32 *recordsStart;
    s32 loadedCount;
    s32 playerFound;
    s32 flags;
    s32 *cursor;
    s32 *cur;
    Entry *entries;
    Entry *entry;
    Entry *q;
    Obj *actor;
    Obj *pathFx;
    s32 i;
    s32 j;
    s32 bit;
    s32 fieldMask;
    s32 pathIdx;
    s32 pathPoints;
    s32 k;
    s32 *srcPt;
    Triple **pathSlot;
    ObjFn spawnFn;
    s32 camMode;
    s32 firstObjId;
    s32 assetIdx;
    s32 *countTbl;
    f32 floorY;

    loadedCount = 0;
    playerFound = 0;
    firstObjId = 0xA9;
    flags = baseFlags & ~0x1C;
    D_8014AA20 = 0;
    tmpObj.f4 = 0;
    tmpObj.f8 = 0;
    tmpObj.fC = 0;
    tmpObj.f0 = 0;
    tmpObj.f6C = 0;
    tmpObj.f70 = 0;
    tmpObj.f74 = 0;
    tmpObj.f78 = 0;
    tmpObj.f7C = 0;
    tmpObj.f80 = 0;
    tmpObj.f84 = 0;
    tmpObj.f88 = 0;
    tmpObj.f8C = 0;
    tmpObj.f90 = 0;
    tmpObj.f94 = 0;
    resetCameraBounds();
    clearSplineTables();
    loadImageAssetHeader(loadSoundEffect(levelIndex - 1));
    assetBase = loadSoundEffect(levelIndex);
    cursor = getImageAsset(assetBase);
    recordCount = *cursor++;
    recordsStart = cursor;
    for (i = 0; i < recordCount; i++) {
        if (cursor[0] == 3) {
            cursor = (s32 *)((u8 *)cursor + (cursor[2] * 12 + 12));
        } else {
            bit = 1;
            fieldMask = cursor[5];
            cursor += 6;
            for (j = 0; j < 32; j++) {
                if (fieldMask & bit) {
                    cursor += gMaskFieldWords[j];
                }
                bit <<= 1;
            }
        }
    }
    entryCount = *cursor;
    entries = (Entry *)(cursor + 1);
    cursor = recordsStart;
    for (i = 0; i < recordCount; i++) {
        if (cursor[0] == 3) {
            cursor = (s32 *)((u8 *)cursor + (cursor[2] * 12 + 12));
        } else {
            fieldMask = cursor[5];
            bit = 1;
            if ((u32)cursor[0] < 2) {
                entry = &entries[cursor[1]];
                entry->fF = 0;
                if (cursor[0] == 0) {
                    entry->fF = 0x10;
                }
                if (entry->kind == 0x23) {
                    entry->fF = 0x12;
                }
                if (entry->kind == 0x40) {
                    entry->fF = 0;
                }
            }
            cursor += 6;
            for (j = 0; j < 32; j++) {
                if (fieldMask & bit) {
                    if (bit == 2) {
                        if (getEntryKindFlag(cursor[0]) != 0) {
                            entry->fF = 0x12;
                        }
                    }
                    cursor += gMaskFieldWords[j];
                }
                bit <<= 1;
            }
        }
    }
    cursor = (s32 *)entries;
    for (i = 0; i < entryCount; i++) {
        entry = (Entry *)cursor;
        assetIdx = assetBase + 1;
        loadAssetOrGeometry(firstObjId + loadedCount, i + assetIdx, entry->fF);
        loadedCount++;
        cursor = (s32 *)(entry + 1);
    }
    cursor = recordsStart;
    for (i = 0; i < recordCount; i++) {
        cur = cursor;
        tmpObj.f4 = 0;
        tmpObj.f8 = 0;
        tmpObj.fC = 0;
        tmpObj.f0 = 0;
        tmpObj.f6C = 0;
        tmpObj.f70 = 0;
        tmpObj.f74 = 0;
        tmpObj.f78 = 0;
        tmpObj.f7C = 0;
        tmpObj.f80 = 0;
        tmpObj.f84 = 0;
        tmpObj.f88 = 0;
        tmpObj.f8C = 0;
        tmpObj.f90 = 0;
        tmpObj.f94 = 0;
        tmpObj.f10 = 0;
        tmpObj.f14 = 0;
        tmpObj.f18 = 0;
        fieldMask = cursor[5];
        cursor += 6;
        actor = &tmpObj;
        if (cur[0] == 3) {
            cursor -= 6;
            pathIdx = cur[1];
            pathSlot = &gSplineSrcPoints[pathIdx];
            pathPoints = cur[2];
            srcPt = cursor + 3;
            if (*pathSlot != 0) {
                debugPrintf("path already setup %d", pathIdx);
            }
            *pathSlot = heapAlloc(pathPoints * 12);
            for (k = 0; k < pathPoints; k++) {
                gSplineSrcPoints[pathIdx][k].a = srcPt[0];
                gSplineSrcPoints[pathIdx][k].b = srcPt[1];
                gSplineSrcPoints[pathIdx][k].c = srcPt[2];
                srcPt += 3;
            }
            countTbl = gSplinePointCount;
            countTbl[pathIdx] = pathPoints;
            cursor = (s32 *)((u8 *)cursor + (pathPoints * 12 + 12));
        } else {
            if (cur[0] == -1) {
                if (playerFound == 0 || cur[1] == D_800BD104) {
                    actor = gPlayerActor;
                    playerFound = 1;
                }
            }
            if (cur[0] == -2) {
                actor = spawnImageEffect(0x82);
                actor->f68 = -1;
                actor->f9C = cameraHandoffWhenClose;
                actor->f78 = cur[1];
                actor->f0 = 0x13C;
            }
            if (cur[0] == -3) {
                actor = spawnImageEffect(0x82);
                actor->f68 = -1;
                actor->f9C = initObjectHandlerAlt;
                actor->f70 = cur[1];
                actor->f0 = 0x131;
            }
            if ((u32)cur[0] < 2) {
                actor = spawnImageEffect(firstObjId + cur[1]);
                actor->f0 = 0x102;
                expandCameraBoundsForPlatform(firstObjId + cur[1], cur[2], cur[3], cur[4]);
                if (entries[cur[1]].kind == 0x23) {
                    setActorRenderMode(actor, 6);
                    camMode = cameraGetMode();
                    if (camMode == 0x32 || camMode == 0x3C) {
                        actor->f0 = 0x13B;
                    } else {
                        actor->f0 = 0x101;
                    }
                }
                if (entries[cur[1]].kind == 0x40) {
                    actor->f0 = 0x101;
                }
                resolveFileAlias(&entries[cur[1]], actor);
                entry = &entries[cur[1]];
                if (entry->kind == 0x25) {
                    actor->fF8 |= 8;
                }
            }
            if (cur[0] == 2) {
                cursor = skipMaskFieldBytes(cursor, fieldMask);
            } else {
                actor->f4 = cur[2];
                actor->f8 = cur[3];
                actor->fC = cur[4];
                syncActorPrevPos(actor);
                cursor = applyActorArgs(actor, fieldMask, cursor);
            }
        }
    }
    cursor = recordsStart;
    for (i = 0; i < recordCount; i++) {
        cur = cursor;
        tmpObj.f4 = 0;
        tmpObj.f8 = 0;
        tmpObj.fC = 0;
        tmpObj.f0 = 0;
        tmpObj.f6C = 0;
        tmpObj.f70 = 0;
        tmpObj.f74 = 0;
        tmpObj.f78 = 0;
        tmpObj.f7C = 0;
        tmpObj.f80 = 0;
        tmpObj.f84 = 0;
        tmpObj.f88 = 0;
        tmpObj.f8C = 0;
        tmpObj.f90 = 0;
        tmpObj.f94 = 0;
        tmpObj.f10 = 0;
        tmpObj.f14 = 0;
        tmpObj.f18 = 0;
        fieldMask = cursor[5];
        cursor += 6;
        actor = &tmpObj;
        if (cur[0] == 3) {
            pathPoints = cur[2];
            cursor = (s32 *)((u8 *)cursor + pathPoints * 12 - 12);
        } else if (cur[0] != 2) {
            cursor = skipMaskFieldBytes(cursor, fieldMask);
        } else {
            spawnFn = spawnDefaultEffect;
            if (cur[1] >= 0) {
                spawnFn = D_800B79A4[cur[1]];
            }
            if (spawnFn == spawnPhaseBurstActor) {
                flags |= 4;
            }
            if (spawnFn == spawnPhaseBurstAltActor) {
                flags |= 0x10;
            }
            if (spawnFn == spawnPhaseBurst) {
                flags |= 8;
            }
            if (spawnFn == spawnChaseEnemy) {
                flags |= 2;
            }
            actor->f4 = cur[2];
            actor->f8 = cur[3];
            actor->fC = cur[4];
            syncActorPrevPos(actor);
            cursor = applyActorArgs(actor, fieldMask, cursor);
            actor->f14 = 0;
            actor = spawnFn(actor);
            actor->f10 = tmpObj.f10;
            actor->f14 = tmpObj.f14;
            actor->f18 = tmpObj.f18;
            syncActorPrevPos(actor);
        }
    }
    gPlayerActor->f50 = 0;
    gPlayerActor->fB0 = 0;
    gPlayerActor->f14 = 0;
    gPlayerActor->f18 = 0;
    if (gWaveTextEnabled == 0) {
        camMode = placeCameraAtSpawn(cameraGetMode(), D_800BD104 & 0xF);
        gCameraRig->f4 = gPlayerActor->f4;
        gCameraRig->f8 = gPlayerActor->f8 + 500.0f;
        gCameraRig->fC = gPlayerActor->fC;
        gCameraRig->f10 = gPlayerActor->f10 + camMode;
        syncActorPrevPos(gPlayerActor);
        syncActorPrevPos(gCameraRig);
        sampleFrameTime();
        if (gCameraRig->f9C == updatePlayerCameraOrbit || gCameraRig->f9C == updatePlayerCameraOrbitWrapper) {
            resetMainCameraRig();
        }
        if (cameraGetMode() == 0x24) {
            countTbl = gSplinePointCount;
            pathFx = spawnPathEffect(0, countTbl[0], (s32)gSplineSrcPoints[0], 0);
            pathFx->f94 = 0;
            pathFx->f0 = 0x108;
            setCameraSnapTarget(pathFx);
        }
        if (cameraGetMode() != 0x31 && cameraGetMode() != 0x18) {
            for (actor = getObjPoolStart(0); actor < getObjPoolEnd(0); actor++) {
                if (actor->f0 < 0x1000 || actor->f0 > 0x1030) {
                    continue;
                }
                if (actor->f0 == 0x101A || actor->f0 == 0x1001 || actor->f0 == 0x1008 || actor->f0 == 0x100B || actor->f0 == 0x1016
                    || actor->f0 == 0x101B || actor->f0 == 0x135 || actor->f0 == 0x1029 || actor->f0 == 0x102C || actor->f0 == 0x1028
                    || actor->f0 == 0x1027) {
                    continue;
                }
                floorY = findFloorHeight(actor);
                if (floorY != -1000000.0) {
                    actor->f8 = floorY;
                }
                syncActorPrevPos(actor);
            }
        }
    }
    return flags;
}
