#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 strcmpBytes(u8 *, char *);
extern char kNameJawad[];
extern char kNameMarcus[];
extern s32 gSaveCharacter;
extern s32 gStageClock[];

/* Reads the character from a save buffer: if the name matches Marcus or Jawad it sets gSaveCharacter, and when the stage cycle byte is set it unpacks the two stage cycle counts from byte 8. */ void func_80033B00(u8 *saveBuf) {
    if (strcmpBytes(saveBuf, kNameMarcus) == 0) {
        if (saveBuf[7] == 0xFF) {
            gStageClock[7] = saveBuf[8] & 0xF;
            gStageClock[8] = (saveBuf[8] >> 4) & 3;
        }
        gSaveCharacter = 0x1001;
    }
    if (strcmpBytes(saveBuf, kNameJawad) == 0) {
        gSaveCharacter = 0x1002;
        if (saveBuf[7] == 0xFF) {
            gStageClock[7] = saveBuf[8] & 0xF;
            gStageClock[8] = saveBuf[8] >> 4;
        }
    }
}

