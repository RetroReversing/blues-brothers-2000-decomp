#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
typedef struct { s16 a; s16 b; s16 c; s16 d; } Rec8;
typedef struct { s32 id; s32 pad[3]; } Rec16;
extern Rec8 gActorInfoTable[];
extern Rec16 D_800B9410[];
extern s32 func_80023078;
extern s32 animStepKeys;

/* Copies pose from the source actor if given, resets the state timer from the state table, and links the matching state record. */ void func_800852CC(void *actor, void *source) {
    s32 stateId;
    s32 timer;
    Rec16 *record;

    if (*(void **)((s8 *)actor + 0x9C) == (s8 *)&func_80023078 + 8) {
        *(void **)((s8 *)actor + 0x9C) = &animStepKeys;
    }
    if (source != NULL) {
        *(f32 *)((s8 *)actor + 4) = *(f32 *)((s8 *)source + 4);
        *(f32 *)((s8 *)actor + 8) = *(f32 *)((s8 *)source + 8);
        *(f32 *)((s8 *)actor + 0xC) = *(f32 *)((s8 *)source + 0xC);
        *(s32 *)((s8 *)actor + 0x6C) = *(s32 *)((s8 *)source + 0x6C);
        *(s32 *)((s8 *)actor + 0x70) = *(s32 *)((s8 *)source + 0x70);
    }
    stateId = *(s32 *)((s8 *)actor + 0xB8);
    if (stateId < 0xA9) {
        if (stateId >= 10 && stateId < 0x65) {
            timer = gActorInfoTable[stateId - 10].c;
            *(s32 *)((s8 *)actor + 0xFC) = timer;
            if (timer >= 4) {
                *(s32 *)((s8 *)actor + 0xFC) += randomRange(-1, 1);
            }
            if (*(s32 *)((s8 *)actor + 0xFC) <= 0) {
                *(s32 *)((s8 *)actor + 0xFC) = 1;
            }
            *(s32 *)((s8 *)actor + 0xFC) *= 35;
        }
        record = D_800B9410;
        if (record->id != 0) {
            do {
                if (*(s32 *)((s8 *)actor + 0xB8) == record->id) {
                    *(Rec16 **)((s8 *)actor + 0xC8) = record;
                    return;
                }
                record++;
            } while (record->id != 0);
        }
    }
}

