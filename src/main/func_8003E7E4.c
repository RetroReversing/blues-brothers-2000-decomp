#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 sx, sy, sz, rx, ry, rz, tx, ty, tz; } Xf;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x10]; f32 f10, f14, f18, f1C, f20, f24; } Joint;
typedef struct { u8 pad0[0xC]; s16 count; u8 padE[0x14 - 0xE]; Joint *joints; u8 pad18[0x24 - 0x18]; f32 rate; } Anim;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Anim *anim;
    f32 step;
    s32 count;
    s32 unk1C;
    Xf *buf20;
    s32 unk24;
    s32 unk28;
    Xf *buf2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    V3 *buf44;
    Xf *buf48;
    Xf *buf4C;
    Xf *buf50;
    Xf *buf54;
    s32 unk58;
    s32 unk5C;
} Player;

void *heapAlloc(s32);

extern f32 D_800076B8;
/* Initializes an animation player for an SKA animation: sets its timing from the clip rate, allocates per-joint transform buffers, and seeds each joint's rest pose. */ void func_8003E7E4(Player *player, Anim *clip) {
    s32 jointIndex;
    s32 jointCount;
    s32 m;
    f32 one;

    player->unk0 = 0;
    player->unk4 = 0;
    player->anim = clip;
    player->step = 1.0 / clip->rate;
    /*__repair_chain_scope*/do { jointCount = clip->count;
    player->unk8 = 1; } while (0);
    player->unkC = 9;
    player->unk1C = 0;
    player->unk24 = 0;
    player->unk28 = 0;
    player->unk30 = 0;
    player->unk34 = 0;
    player->unk38 = 0;
    player->unk3C = 0;
    player->unk40 = 0;
    player->unk5C = -1;
    player->unk58 = -1;
    /*__repair_chain_scope*/do { player->count = jointCount; } while (0);
    m = jointCount;
    player->buf20 = heapAlloc(m * sizeof(Xf) + m * sizeof(Xf) + m * sizeof(V3) + m * sizeof(Xf) + m * sizeof(Xf) + m * sizeof(Xf) + m * sizeof(Xf));
    player->buf2C = player->buf20 + player->count;
    player->buf44 = (V3 *)(player->buf2C + player->count);
    player->buf48 = (Xf *)(player->buf44 + player->count);
    player->buf4C = player->buf48 + player->count;
    player->buf50 = player->buf4C + player->count;
    player->buf54 = player->buf50 + player->count;
    jointIndex = 0;
    if (jointIndex < player->count) {
        one = D_800076B8;
        m = 0;
        do {
        player->buf20[jointIndex].sx = player->buf20[jointIndex].sy = player->buf20[jointIndex].sz = one;
        player->buf20[jointIndex].rx = ((Joint *)(m + (s32)player->anim->joints))->f1C;
        player->buf20[jointIndex].ry = ((Joint *)(m + (s32)player->anim->joints))->f20;
        player->buf20[jointIndex].rz = ((Joint *)(m + (s32)player->anim->joints))->f24;
        player->buf20[jointIndex].tx = ((Joint *)(m + (s32)player->anim->joints))->f10;
        player->buf20[jointIndex].ty = ((Joint *)(m + (s32)player->anim->joints))->f14;
        player->buf20[jointIndex].tz = ((Joint *)(m + (s32)player->anim->joints))->f18;
            jointIndex++;
            m += sizeof(Joint);
        } while (jointIndex < player->count);
    }
}



