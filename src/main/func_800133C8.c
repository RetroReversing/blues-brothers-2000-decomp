#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct Obj {
    s32 state;          /* 0x00 */
    f32 x04;
    f32 y;              /* 0x08 */
    u8 pad0C[0x38];
    f32 x44;            /* 0x44 */
    u8 pad48[0x34];
    s32 x7C;            /* 0x7C */
    u8 pad80[0x10];
    s32 x90;            /* 0x90 */
    u8 pad94[0x14];
    struct Obj *xA8;    /* 0xA8 */
    u8 padAC[8];
    f32 xB4;            /* 0xB4 */
    s32 xB8;            /* 0xB8 */
} Obj;

f32 approachF32(f32, f32, f32);
extern Obj *gPlayerActor;
extern Vec3i gPlatformMaxOffsets[];
extern s32 D_80140228;

/* Per-frame update for an elevator platform: it picks its resting height on first use, moves down when its move flag is set (carrying a rider on the platform), and otherwise eases back up to its rest height. */ void func_800133C8(Obj *platform) {
    Obj *rider;
    f32 height;

    if (platform->x7C == 0) {
        platform->x7C = 1;
        height = platform->y + gPlatformMaxOffsets[platform->xB8].y - 150.0f;
        platform->xB4 = height;
    }
    rider = platform->xA8;
    height = platform->xB4;
    if (rider == NULL && gPlayerActor->y < height) {
        platform->state = 0x102;
    } else {
        platform->state = 0x10E;
    }
    if (platform->x90 != 0) {
        platform->y -= 20.0f;
        rider = platform->xA8;
        if (rider != NULL && rider->state == 3) {
            rider->y = platform->y + gPlatformMaxOffsets[platform->xB8].y;
            D_80140228 = 1;
        }
    } else {
        platform->y = approachF32(platform->x44, platform->y, 20.0f);
    }
}

