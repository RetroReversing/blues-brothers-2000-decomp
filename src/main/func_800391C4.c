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

s32 findActorByKey(s32, s32);                /* extern */
extern void *gGameState;
extern s32 func_80023078;

typedef struct { unsigned char pad[124]; int value; } __repair_field_7C;
typedef struct { unsigned char pad[104]; int value; } __repair_field_68;
/* Advances an actor's spawn state: initialises it on first use, then switches it to the 0x10A state when actor 0x101B is gone. */ void func_800391C4(void *actor) {
    s32 *__base_func_80023078;
    if (((__repair_field_7C *)actor)->value == 0) {
        ((__repair_field_7C *)actor)->value = 1;
        ((__repair_field_68 *)actor)->value = -1;
        (*(s32 *)((s8 *)actor + 0)) = 0x101;
    }
    if (findActorByKey(0x101B, 0) == 0) {
        (*(s32 *)((s8 *)actor + 0)) = 0x10A;
        (*(void **)((s8 *)actor + 0x9C)) = (void *) ((s8 *)&func_80023078 + 8);
        ((__repair_field_68 *)actor)->value = 1;
        ((__repair_field_7C *)actor)->value = 1;
        (*(s32 *)((s8 *)gGameState + 0xC0)) = 1;
    }
}

