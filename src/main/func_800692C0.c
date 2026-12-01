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
void *spawnCollectEffectDefault(void *);
void *spawnDropPointImageEffect(void *);
void *spawnDropPointAltImageEffect(void *);
void *spawnDropPointMarker(void *);
extern M2C_UNK updateDropPointActor;

/* Spawns the drop point actor for the source's type (1 to 4), then points it at the update hook, copies its position (raised 200 units) and marks the source as used. */
void func_800692C0(void *source) {
    s32 type;
    void *child;

    type = M2C_FIELD(source, s32 *, 0x74);
    child = NULL;
    switch (type) {                              /* irregular */
    case 1:
        child = spawnCollectEffectDefault(source);
        break;
    case 2:
        child = spawnDropPointImageEffect(source);
        break;
    case 3:
        child = spawnDropPointAltImageEffect(source);
        break;
    case 4:
        child = spawnDropPointMarker(source);
        break;
    }
    if (child != NULL) {
        M2C_FIELD(child, M2C_UNK **, 0x9C) = &updateDropPointActor;
        M2C_FIELD(child, s32 *, 0x5C) = 0x90;
        M2C_FIELD(child, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(child, f32 *, 8) = (f32) (M2C_FIELD(source, f32 *, 8) + 200.0f);
        M2C_FIELD(child, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
        M2C_FIELD(child, s32 *, 0x90) = (s32) M2C_FIELD(source, s32 *, 0x74);
        M2C_FIELD(source, s32 *, 0x68) = 0xE;
    }
}
