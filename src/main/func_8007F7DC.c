#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *findActorByKey();
f32 approachF32(f32, f32, f32);      /* extern */
s32 syncActorPrevPos();
s32 debugPrintf();
extern char liftNoTreeMsg[];
extern f32 D_800096D4;

/* Per-frame update for a platform lift: on first run it starts 600 units above its base height and waits for the tree actor, then lowers toward the base as the tree's timer passes the lift's threshold. */ void func_8007F7DC(void *lift) {
    void *treeActor;
    f32 baseY;

    if ((*(s32 *)((s8 *)lift + 0x7C)) == 0) {
        (*(s32 *)((s8 *)lift + 0x7C)) = 1;
        (*(s32 *)((s8 *)lift + 0x84)) = 0;
        do { syncActorPrevPos(); } while (0);
        baseY = *(f32 *)((s8 *)lift + 0x48);
        (*(f32 *)((s8 *)lift + 0xC)) = (f32) (baseY + 600.0f);
    }
    if ((*(s32 *)((s8 *)lift + 0x84)) >= 0xB) {
        debugPrintf(liftNoTreeMsg);
    }
    treeActor = (*(void **)((s8 *)lift + 0xA4));
    if (treeActor == NULL) {
        (*(void **)((s8 *)lift + 0xA4)) = findActorByKey(0x102D, 0);
        (*(s32 *)((s8 *)lift + 0x84)) += 1;
        return;
    }
    if ((*(s32 *)((s8 *)treeActor + 0xFC)) < (*(s32 *)((s8 *)lift + 0x70))) {
        (*(f32 *)((s8 *)lift + 0xC)) = approachF32((*(f32 *)((s8 *)lift + 0x48)), (*(f32 *)((s8 *)lift + 0xC)), 8.0f);
    }
}


