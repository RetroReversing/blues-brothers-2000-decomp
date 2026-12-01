#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
typedef struct { s32 n; s32 b; s32 c; } RecA;
typedef struct { s32 v[5]; s32 w; s32 x; } RecB;
extern s32 D_800B87F0[];
extern s32 D_800B8808[];
extern RecB D_800B8EB0[];
extern RecA gComboDefs[];

/* Gives each combo (1-11) random symbols in the slots past its fixed count, plus a random bonus symbol. */
void func_80081C10(void) {
    s32 combo;
    s32 slot;
    RecB *b;

    for (combo = 1; combo < 12; combo++) {
        slot = gComboDefs[combo].n;
        b = &D_800B8EB0[combo];
        for (; slot < 5; slot++) {
            b->v[slot] = D_800B87F0[randomRange(0, 4)];
        }
        b->w = D_800B8808[randomRange(0, 5)];
    }
}
