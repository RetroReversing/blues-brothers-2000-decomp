#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 isPakFlagSet(s32);
s32 readPakSaveFile(char *, void *, s32);
void memsetBytes(void *, s32, s32);
void parseSaveCharacter(void *);
extern char D_8000128C[];
extern s32 gSaveValid;
extern char gSaveBuffer[];
extern char gSaveSlots[];

typedef struct {
    u8 data[0x21C];
} SaveBlock;

/* Clears gSaveBuffer, reads the save from the controller pak, checks its signature, and copies the good data into gSaveSlots; returns the buffer. */ char *func_80032830(void) {
    gSaveValid = 0;
    memsetBytes(gSaveBuffer, 0, 0x400);
    if (isPakFlagSet(0) != 0) {
        if (readPakSaveFile(D_8000128C, gSaveBuffer, 0x300) != 0) {
            parseSaveCharacter(gSaveBuffer);
            gSaveValid = 1;
        }
        *(SaveBlock *)gSaveSlots = *(SaveBlock *)gSaveBuffer;
    }
    return gSaveBuffer;
}

