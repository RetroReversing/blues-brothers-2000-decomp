#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *findActorInIdRange();
s32 heapFreeBlock();
s32 spawnModelActor();
s32 actorSetAnim();
s32 matchActorTableEntry();
extern s32 actorTableCursor;
extern char actorTableEntries[];

/* Finds a pool actor whose model is in the swap table, respawns it with the table's anim and returns it (NULL if none). */ s32 respawnTableActor(void) {
    s32 __index_D_800B8674;
    s32 skaPlayer;
s32 __repair_phase_temp_a0;
    s32 newActor;
    s32 tableEntry;
    void *poolActor;
    char *__base_D_800B8674;

    __base_D_800B8674 = 0;

    poolActor = findActorInIdRange(0x1000, 0x1031, NULL);
    if (poolActor != NULL) {
        for (;;) {
            tableEntry = matchActorTableEntry(poolActor);
                   if (tableEntry != 0) {
char *__branch___base_D_800B8674;

                       skaPlayer = M2C_FIELD(poolActor, s32 *, 0xE0);
                       if (skaPlayer != 0) {
                           heapFreeBlock(skaPlayer);
                           M2C_FIELD(poolActor, s32 *, 0xE0) = 0;
                       }
                       newActor = spawnModelActor(M2C_FIELD(poolActor, s32 *, 0xB8), 0, 0, 0);
                       { __repair_phase_temp_a0 = (tableEntry - 1) * 8;
            __branch___base_D_800B8674 = actorTableEntries;
            { actorSetAnim(newActor, M2C_FIELD((__branch___base_D_800B8674 + __repair_phase_temp_a0), s32 *, 4), 0x100); } }
                       return newActor;
                   }
                   poolActor = findActorInIdRange(0x1000, 0x1031, poolActor);
                   if (poolActor != NULL) {
                   continue;
               }
                   else {
                       goto block_7;
                   }
            break;
        }
}
block_7:
    actorTableCursor = -1;
    return 0;
}
