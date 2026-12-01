#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *spawnImageEffect();
void *spawnModelActor();
s32 actorSetAnim();
s32 runOnceCallback();
extern char gPlatformMaxOffsets[];
extern char gPlatformMinOffsets[];
extern char D_8014AA5C[];
extern s32 initCamModeTrigger;
extern s32 loadPlatformAssets;

/* Spawns a platform actor with its image effect, sets its movement limits, and copies source's position if given. */ void *func_80068174(void *source) {
    char *__base_D_800F6188;
    char *__base_D_800F4A00;
    void *platform;
    void *effect;
    void *maxOffset;
    void *minOffset;

    runOnceCallback(&loadPlatformAssets, (char *)D_8014AA5C + 3);
    platform = spawnModelActor(0x38, 0, 0, 0);
    actorSetAnim(platform, 0x124, 0x100);
    M2C_FIELD(platform, s32 **, 0x9C) = &initCamModeTrigger;
    M2C_FIELD(platform, s32 *, 0x68) = -1;
    effect = spawnImageEffect(0x6B);
    M2C_FIELD(effect, s32 *, 0x5C) = 0x60;
    M2C_FIELD(effect, s32 *, 0x68) = -1;
    M2C_FIELD(platform, void **, 0xA8) = effect;
    __base_D_800F4A00 = gPlatformMaxOffsets;
    maxOffset = (M2C_FIELD(platform, s32 *, 0xB8) * 0xC) + __base_D_800F4A00;
    loop_goto_1:
    {
 M2C_FIELD(maxOffset, s32 *, 8) = 0x4B;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    do { do { do { M2C_FIELD(maxOffset, s32 *, 0) = 0x4B; } while (0); } while (0); } while (0);
    M2C_FIELD(((M2C_FIELD(platform, s32 *, 0xB8) * 0xC) + __base_D_800F4A00), s32 *, 4) = 0x78;
    __base_D_800F6188 = gPlatformMinOffsets;
    M2C_FIELD(((M2C_FIELD(platform, s32 *, 0xB8) * 0xC) + __base_D_800F6188), s32 *, 4) = 0;
    do { minOffset = (M2C_FIELD(platform, s32 *, 0xB8) * 0xC) + __base_D_800F6188; } while (0);
    M2C_FIELD(minOffset, s32 *, 8) = -0x4B;
    M2C_FIELD(minOffset, s32 *, 0) = -0x4B;
    if (source != NULL) {
        M2C_FIELD(platform, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(platform, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(platform, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
        M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    return platform;
}

