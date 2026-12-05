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

/* Actor fields known so far (offsets from the struct base). */
typedef struct Actor {
    u8 pad_0[12];
    f32 posY;          /* 0x0C */
    s32 flags;         /* 0x10 */
    u8 pad_14[60];
    f32 velY;          /* 0x50 */
    u8 pad_54[16];
    s32 timer;         /* 0x64 */
    u8 pad_68[52];
    void *updateFn;    /* 0x9C */
    u8 pad_A0[16];
    f32 fallSpeed;     /* 0xB0 */
} Actor;
