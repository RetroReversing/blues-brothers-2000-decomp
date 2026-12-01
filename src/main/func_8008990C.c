#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
u64 osGetTime(void);

/* Returns the time in milliseconds since the last call and stores the current time in lastTime; with NULL it returns the absolute time in ms. */ u32 func_8008990C(u64 *lastTime) {
    u64 prevTime;
    u64 nowTime;
    u32 elapsedMs;

    if (lastTime == NULL) {
        elapsedMs = osGetTime() / 46875;
    } else {
        prevTime = *lastTime;
        nowTime = osGetTime() * 64 / 3;
        *lastTime = nowTime;
        elapsedMs = (nowTime - prevTime) / 1000000;
    }
    return elapsedMs;
}

