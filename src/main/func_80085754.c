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

extern void *gFrameTimeStamp;

#define sp0 (*(s16 *)(sp + 0x0))
#define sp2 (*(s16 *)(sp + 0x2))
#define sp4 (*(f32 * *)(sp + 0x4))
#define sp8 (*(f32 *)(sp + 0x8))
#define spC (*(f32 *)(sp + 0xC))
#define sp10 (*(f32 *)(sp + 0x10))
#define sp14 (*(f32 *)(sp + 0x14))
typedef struct { unsigned char pad_0[108]; int field_6C; int field_70; unsigned char pad_74[4]; int field_78; int field_7C; unsigned char pad_80[20]; int field_94; unsigned char pad_98[104]; float field_100; float field_104; } __repair_record_D_8014AAB0;
/* Returns the 1-based index of the first box that covers the actor's X/Z position within margin, or 0 if none does. */ s32 func_80085754(void *actor, void *boxList, f32 margin) {
    u8 sp[24];
    f32 actorX;
    f32 actorZ;
    s32 index;
    s32 edgeMask;
    void *box;
    void *list;

    
    list = boxList;
    if ((boxList) == NULL) {
        sp0 = 1;
        sp2 = 0;
        sp4 = &sp8;
        sp8 = (*(f32 *)((s8 *)actor + 0x40));
        spC = (*(f32 *)((s8 *)actor + 0x40));
        sp10 = (*(f32 *)((s8 *)actor + 0x48));
        list = sp;
        sp14 = (*(f32 *)((s8 *)actor + 0x48));
    }
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_100) = (f32) (*(f32 *)((s8 *)actor + 4));
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_104) = (f32) (*(f32 *)((s8 *)actor + 0xC));
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_6C) = (s32) (*(f32 *)((s8 *)(*(void **)((s8 *)list + 4)) + 0));
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_70) = (s32) (*(f32 *)((s8 *)(*(void **)((s8 *)list + 4)) + 4));
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_78) = (s32) (*(f32 *)((s8 *)(*(void **)((s8 *)list + 4)) + 8));
    (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_7C) = (s32) (*(f32 *)((s8 *)(*(void **)((s8 *)list + 4)) + 0xC));
    index = 0;
    if ((*(u16 *)((s8 *)list + 0)) != 0) {
        for (;;) {
            box = (void *)((char *)((void *)((index * 0x10))) + (s32)((*(void **)((s8 *)list + 4))));
            actorX = (*(f32 *)((s8 *)actor + 4));
            edgeMask = 0;
            if (((*(f32 *)((s8 *)box + 0)) - margin) <= actorX) {
                edgeMask = 1;
            }
            if (actorX <= ((*(f32 *)((s8 *)box + 4)) + margin)) {
                edgeMask |= 2;
            }
            actorZ = (*(f32 *)((s8 *)actor + 0xC));
            if (((*(f32 *)((s8 *)box + 8)) - margin) <= actorZ) {
                edgeMask |= 4;
            }
            if (actorZ <= ((*(f32 *)((s8 *)box + 0xC)) + margin)) {
                edgeMask |= 8;
            }
            (((__repair_record_D_8014AAB0*)gFrameTimeStamp)->field_94) = edgeMask;
            if (edgeMask == 0xF) {
                return index + 1;
            }
            index += 1;
            if (index >= (s32) (*(u16 *)((s8 *)list + 0))) {
                goto block_15;
            }
            continue;
            break;
        }
    }
block_15:
    return 0;
}

