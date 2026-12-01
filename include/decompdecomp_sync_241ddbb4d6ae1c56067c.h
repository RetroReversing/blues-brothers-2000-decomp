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

/* Actor: the per-object record used by enemies and the player. Offsets are the
 * real ones; fields are named only where their use is clear. */
typedef struct Actor Actor;
struct Actor {
    u8 pad0[0x70];
    s32 unk70;
    u8 pad74[4];
    s32 subState;                   /* 0x78: which step of the current behaviour */
    s32 animDone;                   /* 0x7C: nonzero once the animation has finished */
    s32 hitFlag;                    /* 0x80 */
    u8 pad84[0x18];
    void (*update)(Actor *);        /* 0x9C: per-frame state handler */
    u8 pad9C[0x20];
    s32 flags;                      /* 0xC0 */
    u8 padC4[0xC];
    s32 animId;                     /* 0xD0 */
    u8 padD4[8];
    f32 animFrame;                  /* 0xDC */
};
