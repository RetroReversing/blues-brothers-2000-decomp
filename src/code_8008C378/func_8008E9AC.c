#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 pos;
    /* 0x10 */ u8 pad10[0x30];
    /* 0x40 */ s32 start;
    /* 0x44 */ u8 pad44[0x10];
    /* 0x54 */ s32 release;
    /* 0x58 */ f32 attackScale;
    /* 0x5C */ f32 decayScale;
    /* 0x60 */ f32 releaseScale;
    /* 0x64 */ s32 rate;
    /* 0x68 */ u8 pad68[0x57];
    /* 0xBF */ u8 period;
    /* 0xC0 */ u8 base;
    /* 0xC1 */ u8 peak;
    /* 0xC2 */ u8 sustain;
    /* 0xC3 */ u8 state;
    /* 0xC4 */ u8 level;
    /* 0xC5 */ u8 timer;
    /* 0xC6 */ u8 attackTime;
    /* 0xC7 */ u8 decayTime;
    /* 0xC8 */ u8 releaseTime;
    /* 0xC9 */ u8 padC9[4];
    /* 0xCD */ u8 releaseLevel;
} Env;

/* Advances a channel's ADSR envelope by one tick: attack, decay, sustain, then release. */ void func_8008E9AC(Env *env) {
    u8 state;
    s32 stageTime;

    if (env->release - env->pos < 0 && env->state < 4) {
        env->state = 4;
        env->timer = 1;
        env->releaseLevel = env->level;
    }
    if (--env->timer == 0) {
        state = env->state;
        env->timer = env->period;
        switch (state) {
        case 1:
            stageTime = ((u32)(env->pos - env->start) >> 8) * env->rate >> 10;
            if (stageTime < env->attackTime) {
                env->level = env->base + (s32)(env->attackScale * stageTime);
            } else {
                env->state = state + 1;
                env->level = env->peak;
            }
            break;
        case 2:
            stageTime = (((u32)(env->pos - env->start) >> 8) - env->attackTime) * env->rate >> 10;
            if (stageTime < env->decayTime) {
                env->level = env->peak + (s32)(env->decayScale * stageTime);
            } else {
                env->state = state + 1;
                env->level = env->sustain;
            }
            break;
        case 3:
            break;
        case 4:
            stageTime = ((u32)(env->pos - env->release) >> 8) * env->rate >> 10;
            if (stageTime < env->releaseTime) {
                env->level = env->releaseLevel - (s32)(env->releaseScale * stageTime * env->releaseLevel);
            } else {
                env->state = state + 1;
                env->level = 0;
            }
            break;
        }
    }
}

