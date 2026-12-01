#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

typedef struct Ent234F4 {
    s32 flags;
    u8 pad_4[0x98];
    void (*fn)(struct Ent234F4 *);
    u8 pad_A0[0x68];
} Ent234F4;

void updateCameraView(Ent234F4 *);
void clearObjTriFlags(void);
extern s32 gPauseMenuActive;
extern Ent234F4 *gActorPoolStart;
extern Ent234F4 *gActorPoolEnd;
extern s32 D_800AB9C8;
extern s32 D_800B9C7C;

/* Per-frame update of the object pool. While paused, only pause-flagged objects run (the camera object gets updateCameraView); otherwise every object not masked by D_800AB9C8 runs. Stops early when a callback sets D_800B9C7C. */
void func_800234F4(void) {
    Ent234F4 *obj;

    clearObjTriFlags();
    if (gPauseMenuActive != 0) {
        for (obj = gActorPoolStart; obj < gActorPoolEnd; obj++) {
            if (obj->flags & 0x8000) {
                if (obj->flags == 0x8001) {
                    updateCameraView(obj);
                } else {
                    obj->fn(obj);
                    if (D_800B9C7C != 0) {
                        return;
                    }
                }
            }
        }
    } else {
        for (obj = gActorPoolStart; obj < gActorPoolEnd; obj++) {
            if (obj->flags != 0 && !(obj->flags & D_800AB9C8)) {
                obj->fn(obj);
                if (D_800B9C7C != 0) {
                    return;
                }
            }
        }
    }
}

