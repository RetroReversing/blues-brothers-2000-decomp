#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 sendAudioCommand(s32, s32);

typedef struct {
    u8 pad[0xCC];
    s32 cc;
    s32 d0;
    u8 pad2[0xDC - 0xD4];
    f32 dc;
} ObjH;

/* For the lunch actor in state 0x113, sends the trigger commands once when its
 * distance lands in one of the three windows, and rearms when it leaves them. */
s32 func_80068CBC(ObjH *actor) {
    s32 inWindow1;
    s32 inWindow2;
    s32 inWindow3;

    if (actor->d0 == 0x113) {
        inWindow1 = 0;
        if (actor->dc < 90.0f) {
            return 0;
        }
        if (96.0f < actor->dc && actor->dc < 101.0f) {
            inWindow1 = 1;
        }
        inWindow2 = 0;
        if (115.0f < actor->dc && actor->dc < 120.0f) {
            inWindow2 = 1;
        }
        inWindow3 = 0;
        if (134.0f < actor->dc && actor->dc < 139.0f) {
            inWindow3 = 1;
        }
        if ((inWindow1 | inWindow2 | inWindow3) != 0) {
            if (actor->cc == 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xB6);
                actor->cc = 1;
            }
        } else {
            actor->cc = 0;
        }
    }
    return 0;
}
