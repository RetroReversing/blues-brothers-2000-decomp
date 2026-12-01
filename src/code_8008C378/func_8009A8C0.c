#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct AlFilter {
    s32 state;
    s32 pull;
    s32 paramFn;
    s16 counter0C;
    s16 counter0E;
    s32 paramType;
} AlFilter;

/* Initialises a filter object: clears its state and counters, then stores the pull function, the parameter handler and the parameter type. */
void func_8009A8C0(AlFilter *filter, s32 pull, s32 paramFn, s32 paramType) {
    filter->state = 0;
    filter->pull = pull;
    filter->paramFn = paramFn;
    filter->counter0C = 0;
    filter->counter0E = 0;
    filter->paramType = paramType;
}
