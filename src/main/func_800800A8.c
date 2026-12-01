#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj800A8 {
    u8 pad_0[4];
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad_1C[0x18];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad_40[0x1C];
    s32 f5C;
    u8 pad_60[0x10];
    s32 f70;
    u8 pad_74[8];
    s32 f7C;
    u8 pad_80[0x18];
    void (*f98)();
    u8 pad_9C[4];
    void (*fA0)(struct Obj800A8 *);
    u8 pad_A4[8];
    s32 fAC;
    f32 fB0;
    s32 fB4;
} Obj800A8;

s32 randomRange(s32, s32);
s32 randomAngleStep(void);
void setVelocityFromAngles(Obj800A8 *, s32);
void applyVelocity(Obj800A8 *);
void applyAcceleration(Obj800A8 *);
void unlinkActor(Obj800A8 *);
extern Obj800A8 *gGameState;
extern s32 gCamSpeedScale;
extern Obj800A8 *gPlayerActor;
void drawActorModel();

/* Updates a chunk thrown from the camera target: on its first frame it starts at the target and flies off under gravity, then calls its end handler when its timer runs out. */ void func_800800A8(Obj800A8 *chunk) {
    s32 lifetime;
    if (chunk->f7C == 0) {
        chunk->x = gPlayerActor->x;
        chunk->y = gPlayerActor->y;
        chunk->z = gPlayerActor->z;
        chunk->f98 = drawActorModel;
        chunk->f14 = randomRange(-0x7D0, 0x7D0) + 0x2AF8;
        chunk->f10 = randomAngleStep();
        setVelocityFromAngles(chunk, 0x3E8);
        lifetime = chunk->f34 * 3;
        chunk->f34 = lifetime;
        chunk->f7C = 1;
        chunk->f38 = lifetime;
        chunk->f3C = chunk->f34;
    }
    chunk->fAC = 0;
    chunk->fB4 = 0;
    chunk->fB0 = -1000.0f;
    applyAcceleration(chunk);
    applyVelocity(chunk);
    chunk->f18 += gCamSpeedScale << 8;
    chunk->f5C -= gCamSpeedScale * 2;
    if (chunk->f5C <= 0) {
        gGameState->f70--;
        unlinkActor(chunk);
        chunk->fA0(chunk);
    }
}

