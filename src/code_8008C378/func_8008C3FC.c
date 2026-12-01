#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0xBF - 0x68];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} SeqEnvelope;

/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */
u8 *func_8008C3FC(SeqEnvelope *env, u8 *bytes) {
    u8 count;
    s32 level;

    count = *bytes++;
    if (count == 0) {
        count = 1;
    }
    env->divisor = count;
    env->stepTicks = 0x400 / count;
    env->level[0] = *bytes++;
    count = *bytes++;
    env->length[0] = count;
    level = *bytes++;
    env->level[1] = level;
    env->slope[0] = (1.0 / (f32)count) * (f32)(level - env->level[0]);
    count = *bytes++;
    env->length[1] = count;
    level = *bytes++;
    env->level[2] = level;
    env->slope[1] = (1.0 / (f32)count) * (f32)(level - env->level[1]);
    count = *bytes++;
    env->length[2] = count;
    env->slope[2] = 1.0 / (f32)count;
    return bytes;
}
