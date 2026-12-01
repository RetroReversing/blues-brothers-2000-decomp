#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void debugPrintf();
extern char D_80009A7C[];
extern char gActorInfoTable[];
extern char gDefaultActorInfo[];
/* Returns the info record for an actor's type id (+0xB8, valid 10..106) from gActorInfoTable, or gDefaultActorInfo when the id is out of range; a NULL actor is reported with debugPrintf. */ char *func_800851D8(void *actor) {
    char *infoTable;
    u32 index;

    infoTable = gActorInfoTable;
    if (actor == NULL) {
        debugPrintf(D_80009A7C);
    }
    if (*(s32 *)((s8 *)actor + 0xB8) < 0xA9) {
        index = *(s32 *)((s8 *)actor + 0xB8) - 0xA;
        if (index < 0x5BU) goto ok;
    }
    return gDefaultActorInfo;
ok:
    do { do { return infoTable + index * 8; } while (0); } while (0);
}

