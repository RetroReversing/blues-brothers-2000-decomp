#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj(s32, s32, s32, s32);
s32 strlen(char *);
extern char *gTextBoxMessages[];
extern s32 D_8014AA98;
void drawTextBoxActor(void);

typedef struct {
    u8 pad0[0x64];
    s32 f64;
    s32 f68;
    u8 pad1[4];
    s32 f70;
    u8 pad2[0x98 - 0x74];
    void (*f98)(void);
} ObjM;

/* Spawns a text box effect showing gTextBoxMessages[messageId], with its width set from the string length. */ void *func_800888E0(s32 messageId) {
    ObjM *effect;

    effect = spawnEffectObj(1, 0, 0, 0);
    effect->f98 = drawTextBoxActor;
    effect->f70 = messageId;
    effect->f68 = 0xE;
    effect->f64 = strlen(gTextBoxMessages[effect->f70]) * 8;
    D_8014AA98 = 0;
    return effect;
}

