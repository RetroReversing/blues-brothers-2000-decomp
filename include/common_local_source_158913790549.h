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

/* Actor record: fields used by the movement code (other offsets not yet named). */
typedef struct Actor {
    s32 key;        /* 0x00 */
    f32 pos[3];     /* 0x04: x, y, z */
    u8 pad10[2];
    u16 heading;    /* 0x12: full turn is 0x10000 */
    u8 pad14[0x38];
    f32 velX;       /* 0x4C */
    u8 pad50[4];
    f32 velZ;       /* 0x54 */
    u8 pad58[0x18];
    s32 rank;       /* 0x70 */
    u8 pad74[0x2C];
    void (*destroy)(struct Actor *); /* 0xA0 */
    u8 padA4[0x64];
} Actor;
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
