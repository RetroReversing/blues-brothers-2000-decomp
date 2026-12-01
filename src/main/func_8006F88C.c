#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void *spawnImageEffect();
extern void *gCameraRig;
extern void *gGameState;
void drawWaveText();
void updateSoundEffectActor();

/* Spawns a wave-text effect at (x, y, z) with the given scale, and copies two
 * state words from the game state and camera rig into it. arg0 is unused. */
void func_8006F88C(s32 arg0, s32 x, s32 y, s32 z, s32 scale) {
    void *effect;
    void *gameState;
    void *cameraRig;

    effect = spawnImageEffect();
    F(effect, void **, 0x9C) = updateSoundEffectActor; F(effect, void **, 0x98) = drawWaveText; F(effect, s32 *, 0x68) = 0xB; gameState = gGameState; cameraRig = gCameraRig;
    F(effect, f32 *, 0x28) = x; F(effect, f32 *, 0x2C) = y; F(effect, f32 *, 0x30) = z;
    F(effect, s32 *, 0x34) = scale; F(effect, s32 *, 0x38) = scale; F(effect, s32 *, 0x3C) = scale;
    F(effect, s32 *, 0xBC) = F(gameState, s32 *, 0xBC); F(effect, s32 *, 0x74) = F(cameraRig, s32 *, 0x74);
}
