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

/* One sound-driver channel (0x13C bytes). Fields are at their byte offsets; the pads are unread so far. */
typedef struct SndChannel {
    s32 flags;          /* 0x00: bit 0 set = skip this channel */
    u8 *seq;            /* 0x04: sequence read pointer, NULL when the sequence has ended */
    void *wave;         /* 0x08: wave to start on the next voice start */
    s32 pos;            /* 0x0C: playback position, 256 units per tick */
    s32 loopCount;      /* 0x10: -1 = no loop; reloads seq when it counts down to -1 */
    s32 modTimeA;       /* 0x14: next time the first modulation stream steps */
    s32 modTimeB;       /* 0x18: next time the second modulation stream steps */
    u8 pad1C[0x14];
    f32 pitchBase;      /* 0x30 */
    u8 *modStreamB;     /* 0x34: second modulation data stream */
    u8 *modStreamA;     /* 0x38: first modulation data stream */
    s32 end;            /* 0x3C: position where the current note ends */
    s32 start;          /* 0x40: position where the current note started */
    u8 pad44[0x50];
    s32 panTime;        /* 0x94 */
    u8 pad98[0x2];
    u16 length;         /* 0x9A: note length in ticks */
    u16 posStep;        /* 0x9C: position added per update */
    u8 padA0[0x2];
    u16 modCountA;      /* 0xA2: ticks left in the first modulation step */
    u8 padA4[0x6];
    u16 elapsed;        /* 0xAA: ticks since the note started */
    u8 padAC[0x10];
    u8 modValueA;       /* 0xBC */
    u8 pan;             /* 0xBD */
    u8 padBE[0x5];
    u8 envState;        /* 0xC3: envelope state, 0 = off */
    u8 padC4[0x5];
    u8 playing;         /* 0xC9: voice is started on the synth */
    u8 padCA[0x4];
    u8 lfoEnableA;      /* 0xCE */
    u8 padCF[0x5];
    u8 panEnable;       /* 0xD4 */
    u8 lfoEnableB;      /* 0xD5 */
    u8 padD6[0x13C - 0xD6];
} SndChannel;
