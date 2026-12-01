#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0x60 - 0x10];
    s32 x60;
    u8 pad64[0x70 - 0x64];
    s32 x70;
    u8 pad74[0x7C - 0x74];
    s32 x7C;
    u8 pad80[0x9C - 0x80];
    void *x9C;
} Obj;

extern Obj *spawnEffectObj(s32, s32, s32, s32);
extern void initElevatorMarker(Obj *);
extern void updateDropPointActor(void);
extern s32 gBubbleSoundIds[];

/* Spawns the marker effect for a drop point, placed 200 units above it, and gives it the bubble sound for the drop point's sound index. */ Obj *func_80069404(Obj *dropPoint) {
    Obj *marker;
    s32 soundId;

    marker = spawnEffectObj(0x101, dropPoint->x4, dropPoint->x8 + 200.0f, dropPoint->xC);
    initElevatorMarker(marker);
    soundId = gBubbleSoundIds[dropPoint->x70];
    marker->x7C = 0;
    marker->x9C = updateDropPointActor;
    marker->x60 = soundId;
    return marker;
}

