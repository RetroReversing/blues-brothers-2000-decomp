#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *allocObjPoolSlot();
s32 memsetBytes(void *, s32, s32);
extern s32 func_80023078;
extern s32 freeObjPoolEntry;
/* Spawns a zeroed effect object from the pool at (x, y, z), tagged with the given kind and the default sprite update and draw callbacks. */ s32 func_800232B4(s32 kind, s32 x, s32 y, s32 z) {
    void *spriteUpdate;
    void *obj;
    f32 zf;
    f32 tg;

    obj = allocObjPoolSlot(kind, x, y, z);
    memsetBytes(obj, 0, 0x108);
    (*(f32 *)((s8 *)obj + 4)) = (f32) x;
    zf = (f32) z;
    (*(s32 *)((s8 *)obj + 0)) = kind;
    (*(f32 *)((s8 *)obj + 8)) = (f32) y;
    (*(s32 *)((s8 *)obj + 184)) = kind;
    spriteUpdate = &func_80023078 + 0x2;
    (*(f32 *)((s8 *)obj + 12)) = zf;
    (*(void * *)((s8 *)obj + 156)) = spriteUpdate;
    (*(s32 * *)((s8 *)obj + 160)) = &freeObjPoolEntry;
    (*(s32 *)((s8 *)obj + 52)) = 0x100;
    (*(s32 *)((s8 *)obj + 56)) = 0x100;
    (*(s32 *)((s8 *)obj + 60)) = 0x100;
    (*(s32 *)((s8 *)obj + 212)) = 0x100;
    (*(s32 *)((s8 *)obj + 104)) = 1;
    (*(void * *)((s8 *)obj + 152)) = spriteUpdate;
    (*(void * *)((s8 *)obj + 216)) = spriteUpdate;
    (*(s32 *)((s8 *)obj + 92)) = 0xFF;
    return (s32) obj;
}

