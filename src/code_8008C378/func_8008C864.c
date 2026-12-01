#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Unk8008C864 {
    char pad0[0x34];
    s32 u34;
    s32 u38;
    char pad3c[0x70 - 0x3C];
    f32 u70;
    char pad74[0xA2 - 0x74];
    u16 uA2;
    u16 uA4;
    char padA6[0xBC - 0xA6];
    u8 uBC;
    char padBD[0xDB - 0xBD];
    u8 uDB;
    char padDC[4];
    void *uE0[4];
    s32 uF0[4];
    s32 u100[4];
    u16 u110[4];
    u16 u118[4];
    u8 u120[4];
    u8 u124[4];
    f32 u128[4];
} Unk8008C864;

/* Saves the script position and the actor's current motion values into the next free motion slot (up to 4), then increments the slot count. */ u8 *func_8008C864(Unk8008C864 *actor, u8 *script) {
    u8 slot = actor->uDB;
    actor->u120[slot] = *script++;
    (&actor->uE0[0])[slot] = script;
    (&actor->uF0[0])[slot] = actor->u38;
    (&actor->u100[0])[slot] = actor->u34;
    actor->u124[slot] = actor->uBC;
    (&actor->u128[0])[slot] = actor->u70;
    (&actor->u110[0])[slot] = actor->uA2;
    (&actor->u118[0])[slot] = actor->uA4;
    actor->uDB++;
    return script;
}

