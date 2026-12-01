#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void *spawnImageEffect(s32);
extern s32 updateWaveTextObj;
#define F(e, t, o) (*(t)((s8 *)(e) + (o)))
/* Spawns a wave-text image effect at the source's position, with its own draw flags and update callback. */ void *func_8000F044(void *source) {
    void *effect;

    effect = spawnImageEffect(0x98);
    F(effect, s32 *, 0x64) = 0x12C;
    F(effect, f32 *, 4) = F(source, f32 *, 4);
    F(effect, f32 *, 8) = F(source, f32 *, 8);
    F(effect, f32 *, 0xC) = F(source, f32 *, 0xC);
    F(effect, s32 *, 0x68) = 0xD;
    F(effect, s32 **, 0x9C) = &updateWaveTextObj;
    F(effect, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 1, 1, 0);
    return effect;
}

