#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Msg2 {
    u32 type;
    s32 arg;
} Msg2;

s32 func_800979F0(void *, void *, s32);
void pollControllers(s32);
void sendSyncMessage(s32);
void postPakRequest(s32);
void initControllerPak(s32);
extern u8 gSoundMsgQueue[];
extern s32 gPakStatus[];
extern s32 D_800B38F8[2][10];
extern s32 D_800B38F0;
extern s32 D_800B38F4;
extern s32 D_800B3948;
extern s32 D_800B394C;
extern s32 D_800B3950;
extern s32 D_800B3954;
extern s32 D_800B3958;
extern s32 D_800B395C;

/* Sound-driver message loop: blocks on the message queue and updates playback state
 * for each message type (stop, volume table, fade, slot changes). */
void func_8002CEEC(void) {
    Msg2 *message;
    s32 value;

    for (;;) {
        func_800979F0(gSoundMsgQueue, &message, 1);
        value = message->arg;
        switch (message->type) {
            case 6:
                pollControllers(0);
                break;
            case 0:
                D_800B395C++;
                if (D_800B394C != 0) {
                    if (--D_800B3950 != 0) {
                        if (D_800B3954 != 0) {
                            if (gPakStatus[D_800B3958] != 0) {
                                if (D_800B3948 == 0) {
                                    sendSyncMessage(D_800B3958);
                                    D_800B3948 = D_800B38F0;
                                } else {
                                    D_800B3948--;
                                }
                            } else {
                                if (D_800B3948 == 0) {
                                    postPakRequest(D_800B3958);
                                    D_800B3948 = D_800B38F4;
                                } else {
                                    D_800B3948--;
                                }
                            }
                        } else if (gPakStatus[D_800B3958] == 0) {
                            postPakRequest(D_800B3958);
                        }
                    } else {
                        D_800B394C = 0;
                        D_800B3954 = 0;
                        D_800B3950 = 0;
                        D_800B3948 = 0;
                        D_800B38F4 = 0;
                        D_800B38F0 = 0;
                        sendSyncMessage(D_800B3958);
                    }
                }
                break;
            case 1:
                D_800B38F0 = D_800B38F8[0][value];
                D_800B38F4 = D_800B38F8[1][value];
                break;
            case 2:
                D_800B3950 = value;
                break;
            case 3:
                D_800B3954 = value;
                break;
            case 4:
                if (D_800B395C >= 21) {
                    initControllerPak(D_800B3958);
                    D_800B395C = 0;
                }
                D_800B394C = 1;
                break;
            case 5:
                D_800B394C = 0;
                D_800B3950 = 0;
                D_800B3954 = 0;
                D_800B38F0 = 0;
                D_800B38F4 = 0;
                sendSyncMessage(D_800B3958);
                break;
            case 7:
                sendSyncMessage(D_800B3958);
                if (value < 0) {
                    value = 0;
                }
                if (value >= 4) {
                    value = 3;
                }
                D_800B3958 = value;
                break;
        }
    }
}

