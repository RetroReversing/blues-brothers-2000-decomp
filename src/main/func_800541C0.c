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
    u8 pad9C[4];
    void (*xA0)(struct Obj *);
    u8 padA4[0xD8 - 0xA4];
    void *xD8;
} Obj;

typedef struct Handler {
    s32 key;
    s32 (*fn)(Obj *, s32 *);
} Handler;

extern void debugPrintf(char *);
extern void func_80023078(void);
extern char msgDialogError[];
extern char msgCmdPairOutOfBounds[];
extern Handler D_800B7F80[];
extern Handler *D_8014AA84;
extern s32 gWaitCancelled;

/* Runs the current command pair of an actor's command sequence: starts its handler when none is running, moves on to the next pair when the handler finishes, and fires the end callback once the sequence is done. */ void func_800541C0(Obj *actor) {
    Seq *cmdSeq;
    s32 *cmdPair;

    cmdSeq = actor->x74;
    if (cmdSeq == NULL) {
        debugPrintf(msgDialogError);
    }
    cmdPair = (s32 *)cmdSeq->steps;
    cmdPair += actor->x78 * 2;
    if (cmdSeq->count < actor->x78) {
        debugPrintf(msgCmdPairOutOfBounds);
    }
    if (actor->xD8 == NULL) {
        actor->x98 = (s8 *)&func_80023078 + 8;
        actor->x68 = -1;
        for (D_8014AA84 = D_800B7F80; D_8014AA84->key != -1; D_8014AA84++) {
            if (D_8014AA84->key == *cmdPair) {
                actor->xD8 = (s8 *)&func_80023078 + 8;
                break;
            }
        }
        if (D_8014AA84->key == -1) {
            D_8014AA84->fn(actor, cmdPair);
        }
        actor->x7C = 0;
    } else if (D_8014AA84->fn(actor, cmdPair) == 0) {
        actor->xD8 = NULL;
        actor->x78++;
    }
    if (gWaitCancelled != 0) {
        cmdSeq->xA++;
        actor->xA0(actor);
    }
}

