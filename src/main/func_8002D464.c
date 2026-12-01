#include "decompdecomp_sync_7fee1abaa099d0997077.h"
#line 1 "func.c"
s16 fixedCos(u16);                                      /* extern */
s16 fixedSin(u16);                                      /* extern */

/* Sets the actor's X and Z velocity from its heading and the given speed, using fixed-point sin and cos. */
void func_8002D464(Actor *actor, s32 speed) {
    actor->velX = (f32) ((s32) (speed * fixedSin(actor->heading)) >> 0xF);
    actor->velZ = (f32) ((s32) (speed * fixedCos(actor->heading)) >> 0xF);
}
