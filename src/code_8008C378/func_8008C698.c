#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    f32 f20;
    u8 pad24[0xB6 - 0x24];
    u8 bB6;
    u8 padB7[0xD5 - 0xB7];
    u8 bD5;
    u8 padD6[0xDC - 0xD6];
    f32 fDC;
} Obj;

/* Reads three script bytes for an actor's sine motion: a byte at +0xB6, a period byte at +0xD5 (omega = 2*pi/period goes to +0xDC), and an offset byte stored negated/50 at +0x20; returns the position after them. */ /* Reads four script bytes for an actor's sine motion: two bytes at +0xB6 and +0xD5, then the offset (negated, /50) at +0x20 and 2*pi/period at +0xDC; returns the position after them. */ u8 *func_8008C698(Obj *actor, u8 *data) {
    f32 omega;
    f32 offset;

    actor->bB6 = *data++;
    actor->bD5 = *data++;
    omega = 6.2831852 / (f32)actor->bD5;
    offset = -(f32)*data++ / 50.0;
    actor->fDC = omega;
    actor->f20 = offset;
    return data;
}

