#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Ent { u8 p0[4]; f32 x; f32 z; u8 p1[0x90]; s32 fn; } Ent;
typedef struct Obj { u8 p0[4]; f32 x; f32 z; u8 p1[0x64]; s32 cnt; u8 p2[4]; u32 hit; } Obj;
extern f32 absF32(f32);
extern u32 gActorPoolStart;
extern u32 gActorPoolEnd;
extern void updatePlatformActor(void);

/* Scans the actor pool for a platform actor near obj; stores its address in obj->hit and bumps the hit counter. */ void func_8005F090(Obj *obj) {
    u32 ent;
    Ent *e;
    f32 a, b;

    if ((obj->hit == 0) && (obj->cnt < 0xB)) {
        ent = gActorPoolStart;
        if (ent < gActorPoolEnd) {
            do {
                e = (Ent *) ent;
                if (e->fn == (s32) &updatePlatformActor) {
                    a = absF32(obj->x - e->x);
                    b = absF32(obj->z - e->z);
                    if ((a < 550.0f) && (b < 500.0f)) {
                        obj->hit = ent;
                        break;
                    }
                }
                ent += 0x108;
            } while (ent < gActorPoolEnd);
        }
        obj->cnt = obj->cnt + 1;
    }
}

