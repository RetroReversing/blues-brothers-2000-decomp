#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x58];
    s32 drawFlags;
    s32 alpha;
    u8 pad60[0x68 - 0x60];
    s32 drawLayer;
    u8 pad6C[0x74 - 0x6C];
    s32 unk74;
    s32 unk78;
    u8 pad7C[0x94 - 0x7C];
    s32 unk94;
    void *drawFn;
} Obj;

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 gWaveTextDrawFlags;
extern s32 gWaveTextEnabled;
extern s32 D_8014A924;
void drawActorModel(void);
void objUpdateAndDraw(void);
void drawWaveTextActor(void);
extern u8 func_80023078[];

/* Sets an actor's draw flags, alpha, layer and draw callback for the given render
 * mode (0 normal, 1 shadow, 2/3 transparent, 4-6 special, 7 additive). */
/* Sets an actor's draw flags, alpha, layer and draw callback for the given render mode. */ void func_8004E8B0(Obj *actor, u32 mode) {
    D_8014A924 = 1;
    switch (mode) {
    case 0:
        actor->drawFlags = packDrawFlags(0, 1, 0, 3, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawFn = drawActorModel;
        actor->drawLayer = 2;
        actor->alpha = 0xFF;
        break;
    case 1:
        actor->drawFn = func_80023078 + 8;
        actor->drawLayer = -1;
        break;
    case 3:
        actor->drawFlags = packDrawFlags(0, 1, 1, 1, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawFn = drawWaveTextActor;
        actor->drawLayer = 10;
        actor->alpha = 0x20;
        D_8014A924 = 2;
        break;
    case 2:
        actor->drawFlags = packDrawFlags(0, 1, 1, 3, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawLayer = 10;
        actor->alpha = 0x80;
        D_8014A924 = 2;
        break;
    case 7:
        actor->drawFlags = packDrawFlags(0, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawLayer = 2;
        actor->alpha = 0xFF;
        break;
    case 4:
    case 5:
    case 6:
        actor->unk94 = 0x7D00;
        actor->drawFlags = packDrawFlags(0, 1, 1, 3, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawFlags = packDrawFlags(0, 1, 4, 3, gWaveTextDrawFlags, 0, 1, 0);
        actor->drawFn = objUpdateAndDraw;
        if (gWaveTextEnabled == 0) {
            actor->drawLayer = 10;
        } else {
            actor->drawLayer = 3;
        }
        actor->alpha = 0x40;
        if ((actor->unk78 | actor->unk74) == 0) {
            actor->unk78 = -1;
            actor->unk74 = 0;
        }
        D_8014A924 = 2;
        break;
    }
}

