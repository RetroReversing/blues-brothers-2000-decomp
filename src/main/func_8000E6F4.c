#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
int abs(int);
extern void *gPlayerActor;
extern void chaserFallStep();
/* Arms a chaser to start falling once the player is within its horizontal range: sets its update callback and fall timers. */
void func_8000E6F4(void *chaser) {
    s32 dxInt, dzInt, absDz;
    f32 offsetX, offsetZ;

    offsetX = ((f32 *)gPlayerActor)[1] - ((f32 *)chaser)[1];
    offsetZ = ((f32 *)gPlayerActor)[3] - ((f32 *)chaser)[3];
    dxInt = offsetX;
    dzInt = offsetZ;
    if (abs(dxInt) < 0x4A39) {
        absDz = abs(dzInt);

        if (absDz < 0x4A39 && dxInt * dxInt + dzInt * dzInt <= 0x270FFF) {
            *(void **)((s8 *)chaser + 0x9C) = chaserFallStep;
            *(s32 *)((s8 *)chaser + 0x64) = 0x190;
            *(s32 *)((s8 *)chaser + 0x7C) = 0x400;
        }
    }
}

