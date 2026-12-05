/* context.h for BLUES BROTHERS 2000: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Actor record as used by findActorByKey and the player-snap code (fields past 0x10 not yet named). */
typedef struct Actor {
    s32 key;        /* 0x00: matched by findActorByKey; 0 = free slot */
    f32 pos[3];     /* 0x04: x, y, z */
    u8 pad10[0x60];
    s32 rank;       /* 0x70: smaller value wins when picking a keyed actor */
    u8 pad74[0x2C];
    void (*destroy)(struct Actor *); /* 0xA0: called before an actor is freed */
    u8 padA4[0x64]; /* actors are 0x108 bytes apart in the pool */
} Actor;
