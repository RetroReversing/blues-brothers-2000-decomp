#include "common_local_source_158913792189.h"

typedef struct Obj60 {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    u8 pad14[8];
    s32 x1C;
    s32 x20;
    s32 x24;
    u8 pad28[0x18];
    f32 x40;
    u8 pad44[4];
    f32 x48;
    u8 pad4C[0x10];
    s32 x5C;
    u8 pad60[0x24];
    s32 x84;
    s32 x88;
    s32 x8C;
    u32 x90;
    u8 pad94[0xC];
    void (*xA0)(struct Obj60 *);
    u8 padA4[0x2C];
    s32 xD0;
    u8 padD4[8];
    f32 xDC;
    u8 padE0[0x10];
    s32 xF0;
} Obj60;
typedef struct Cam60 {
    s32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0xC0];
    s32 xD0;
} Cam60;
extern Cam60 *gPlayerActor;
extern s32 D_8014AB20;
s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16(s32);
void actorSetVelocityFromYaw(Obj60 *, s32);
void actorApplyVelocity(Obj60 *);
f32 absF32(f32);
s32 playerTakeHit(Obj60 *);
void animStepKeys(Obj60 *);
s32 advanceAnimFrame(Obj60 *);
void actorSetAnim(Obj60 *, s32, s32);
void resetSpiderModeFields(Obj60 *);
s32 getPlayerThreatWide(Obj60 *);
s32 updateDistanceCull(void);
s16 func_800944B0(u16);
s16 func_80095F60(u16);

/* Runs one spider's AI each frame: idles at home, locks on when the player is close, then chases, attacks, and returns home. */ /* Runs one spider's AI each frame: idles at home, locks on when the player is close, then chases, attacks, and returns home. */ void updateSpiderBehavior(Obj60 *spider) {
    s32 homeDx;
    s32 homeDz;
    s32 homeToPlayerDx;
    s32 homeToPlayerDz;
    s32 homeDist;
    s32 playerDist;
    s32 px;
    s32 pz;
    s32 d;
    s32 hit;
    s32 x;
    s32 z;
    s32 animDone;
    f32 dy;

    if (updateDistanceCull() != 0) {
        return;
    }
    homeDx = spider->x4 - (f32) spider->x1C;
    homeDz = spider->xC - (f32) spider->x24;
    homeDist = isqrtS32(homeDx * homeDx + homeDz * homeDz);
    homeToPlayerDx = (f32) spider->x1C - gPlayerActor->x4;
    homeToPlayerDz = (f32) spider->x24 - gPlayerActor->xC;
    playerDist = isqrtS32(homeToPlayerDx * homeToPlayerDx + homeToPlayerDz * homeToPlayerDz);
    dy = gPlayerActor->x8 - spider->x8;
    switch (spider->x90) {
    case 0:
        spider->x1C = spider->x4;
        spider->x20 = spider->x8;
        spider->x24 = spider->xC;
        actorSetVelocityFromYaw(spider, 0);
        spider->x90 = 1;
        break;
    case 1:
        animStepKeys(spider);
        if (spider->xD0 != 0x9C) {
            actorSetAnim(spider, 0x9C, 0x100);
        }
        spider->x88 = wrapAngle16(atan2S16(-homeToPlayerDx, -homeToPlayerDz));
        spider->x10 = approachAngle(spider->x88, spider->x10, 0x1000);
        if (gPlayerActor->x0 == 3 && playerDist < 0x5DC && absF32(dy) < 400.0f) {
            spider->x40 = gPlayerActor->x4;
            spider->x48 = gPlayerActor->xC;
            spider->x90 = 2;
            spider->x8C = 0;
        }
        break;
    case 2:
        animStepKeys(spider);
        px = spider->x4 - gPlayerActor->x4;
        pz = spider->xC - gPlayerActor->xC;
        D_8014AB20 = isqrtS32(px * px + pz * pz);
        hit = getPlayerThreatWide(spider);
        if (hit != 0) {
            if (spider->xF0 == 0) {
                spider->xF0 = 0xFF;
                spider->x84++;
                if (spider->x84 >= 5) {
                    spider->x84 = 0;
                    resetSpiderModeFields(spider);
                }
                if (hit == 1) {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x2E);
                    queueSoundReset();
                }
            }
            break;
        }
        switch (spider->x8C) {
        case 0:
            actorSetVelocityFromYaw(spider, 0x3E8);
            if (spider->xD0 != 0x9D) {
                actorSetAnim(spider, 0x9D, 0x100);
            }
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x3C);
            spider->x8C = 1;
            break;
        case 1:
            actorApplyVelocity(spider);
            x = spider->x4 + (f32) ((func_80095F60(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            z = spider->xC + (f32) ((func_800944B0(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            px = x - spider->x40;
            pz = z - spider->x48;
            if (isqrtS32(px * px + pz * pz) < 0x96) {
                actorSetVelocityFromYaw(spider, 0);
                spider->x8C = 2;
            } else if (homeDist > 0x5DC) {
                actorSetVelocityFromYaw(spider, 0);
                spider->x8C = 4;
            }
            break;
        case 2:
            x = spider->x4 + (f32) ((func_80095F60(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            z = spider->xC + (f32) ((func_800944B0(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            px = x - gPlayerActor->x4;
            pz = z - gPlayerActor->xC;
            if (isqrtS32(px * px + pz * pz) < 0x96) {
                actorSetAnim(spider, 0x9E, 0x100);
                spider->x8C = 3;
            } else {
                spider->x8C = 4;
            }
            break;
        case 3:
            x = spider->x4 + (f32) ((func_80095F60(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            z = spider->xC + (f32) ((func_800944B0(*(u16 *)((u8 *)spider + 0x12)) * 0x87) >> 0xE);
            px = x - gPlayerActor->x4;
            pz = z - gPlayerActor->xC;
            d = isqrtS32(px * px + pz * pz);
            if (spider->xDC > 21.0 && spider->xDC < 24.0 && spider->xDC > 22.0 && gPlayerActor->xD0 != 0x16 && d < 0x96) {
                if (playerTakeHit(spider) == 0) {
                    actorSetAnim(spider, 0x9D, 0x100);
                    spider->x8C = 5;
                }
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x2D);
            }
            if (d >= 0x96) {
                if (spider->xD0 != 0x9D) {
                    actorSetAnim(spider, 0x9D, 0x100);
                }
                spider->x8C = 4;
            }
            break;
        case 4:
            if (playerDist < 0x5DC) {
                spider->x40 = gPlayerActor->x4;
                spider->x48 = gPlayerActor->xC;
                homeToPlayerDx = spider->x4 - gPlayerActor->x4;
                homeToPlayerDz = spider->xC - gPlayerActor->xC;
                spider->x10 = spider->x88 = wrapAngle16(atan2S16(-homeToPlayerDx, -homeToPlayerDz));
                spider->x8C = 0;
            } else {
                spider->x8C = 5;
            }
            break;
        case 5:
            spider->x88 = wrapAngle16(atan2S16(-homeDx, -homeDz));
            spider->x8C = 6;
            break;
        case 6:
            spider->x10 = approachAngle(spider->x88, spider->x10, 0x1000);
            if (spider->x10 == spider->x88) {
                actorSetVelocityFromYaw(spider, 0x3E8);
                spider->x8C = 7;
            }
            break;
        case 7:
            actorApplyVelocity(spider);
            if (homeDist < 0xC8) {
                actorSetAnim(spider, 0x9C, 0x100);
                actorSetVelocityFromYaw(spider, 0);
                spider->x90 = 1;
            }
            break;
        }
        break;
    case 3:
        animDone = advanceAnimFrame(spider);
        switch (spider->x8C) {
        case 0:
            spider->x8C = 1;
            break;
        case 1:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x3D);
            actorSetAnim(spider, 0x9F, 0x100);
            spider->x8C = 2;
            break;
        case 2:
            if (animDone != 0) {
                spider->x8C = 3;
            }
            break;
        case 3:
            spider->x5C -= 0x18;
            if (spider->x5C < 0) {
                spider->x5C = 0;
                spider->x90 = 4;
            }
            break;
        }
        break;
    case 4:
        spider->xA0(spider);
        break;
    }
}
