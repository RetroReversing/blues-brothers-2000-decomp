#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Step {
    s32 key;
    s32 x4;
} Step;

typedef struct Seq {
    u8 pad0[4];
    Step *steps;
    s16 count;
    u16 xA;
} Seq;

typedef struct Obj {
    u8 pad0[0x68];
    s32 x68;
    u8 pad6C[8];
    Seq *x74;
    s32 x78;
    s32 x7C;
    u8 pad80[0x98 - 0x80];
    void *x98;
    void *x9C;
    void (*xA0)(struct Obj *);
    u8 padA4[0xC0 - 0xA4];
    s32 xC0;
    u8 padC4[0xD8 - 0xC4];
    void *xD8;
} Obj;

typedef struct Handler {
    s32 key;
    s32 (*fn)(Obj *, s32 *);
} Handler;

extern void debugPrintf(char *);
extern void func_80023078(void);
extern s32 cameraGetMode(void);
extern Obj *spawnEffectObj(s32, s32, s32, s32);
extern void emptyInitHook(s32);
extern s32 getComboStageIndex(void);
extern void updatePlayerControl(void);
extern void updateDialogWait(void);
extern char msgDialogError[];
extern char msgCmdPairOutOfBounds[];
extern Handler gDialogHandlers[];
extern Handler *gDialogHandler;
extern s32 gMessageText;
extern s32 D_8014AA90;
extern s32 gWaitCancelled;
extern s32 gCurrentSoundId;
extern Obj *gCameraRig;
extern s32 gPauseAllowed;
extern Obj *gPlayerActor;

/* Runs the current dialog command: looks up its handler on the first call, calls it until it reports done, then advances the sequence and hands control back to the camera. */
void func_80052EC0(Obj *o) {
    Seq *seq;
    s32 *step;

    seq = o->x74;
    if (seq == NULL) {
        debugPrintf(msgDialogError);
    }
    step = (s32 *)seq->steps;
    step += o->x78 * 2;
    if (seq->count < o->x78) {
        debugPrintf(msgCmdPairOutOfBounds);
    }
    if (o->xD8 == NULL) {
        o->x98 = (s8 *)&func_80023078 + 8;
        o->x68 = -1;
        for (gDialogHandler = gDialogHandlers; gDialogHandler->key != -1; gDialogHandler++) {
            if (gDialogHandler->key == *step) {
                o->xD8 = (s8 *)&func_80023078 + 8;
                break;
            }
        }
        if (gDialogHandler->key == -1) {
            gDialogHandler->fn(o, step);
        }
        o->x7C = 0;
    } else if (gDialogHandler->fn(o, step) == 0) {
        o->xD8 = NULL;
        o->x78++;
    }
    if (gWaitCancelled != 0) {
        gMessageText = 0;
        seq->xA++;
        if (getComboStageIndex() == -1 && cameraGetMode() != 0) {
            gPlayerActor->x9C = updatePlayerControl;
        } else {
            gPlayerActor->x9C = gPlayerActor->xD8;
        }
        gCameraRig->xC0 = 0;
        gCameraRig->x9C = gCameraRig->xD8;
        spawnEffectObj(1, 0, 0, 0)->x9C = updateDialogWait;
        gPauseAllowed = 1;
        gCurrentSoundId = D_8014AA90;
        emptyInitHook(1);
        o->xA0(o);
    }
}

