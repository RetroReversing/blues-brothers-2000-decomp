#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
void osViSetYScale(f32);
void addSchedClient(s32, void *, void *);
s32 getSchedTaskSlot(s32);
extern u32 gVideoMode;
extern u32 gYScaleCounter;
extern u8 gVideoClient[];
extern u8 gVideoMsgBuf[];
extern s32 D_8014AE40;
extern u8 gVideoMsgQueue[];

/* Video thread: waits for messages from the retrace queue and updates the video mode and Y-scale counter. */ void func_80070750(s32 arg0) {
    s16 *msg = NULL;
    u8 frameIndex = 0;
    gYScaleCounter = 0;
    osCreateMesgQueue(gVideoMsgQueue, gVideoMsgBuf, 8);
    addSchedClient(arg0, gVideoClient, gVideoMsgQueue);
    D_8014AE40 = getSchedTaskSlot(arg0);
    for (;;) {
        osRecvMesg(gVideoMsgQueue, &msg, 1);

        switch (*msg) {
        case 1:
            if (gVideoMode == 10) {
                frameIndex = (frameIndex + 1) & 7;
            } else if (gVideoMode < 11) {
                switch (gVideoMode) {
                case 0:
                    if (gYScaleCounter < 2) {
                        gYScaleCounter++;
                    }
                    break;
                case 1:
                    if (gYScaleCounter == 0) {
                        gYScaleCounter = gVideoMode;
                    }
                    break;
                }
            }
            break;
        case 2:
            gYScaleCounter--;

            break;
        case 3:
            osViSetYScale(1.0f);
            gYScaleCounter += 2;

            break;
        }
    }
}

