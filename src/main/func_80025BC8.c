#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s16 type;
    s32 ch;
} RumbleMsg;
typedef struct {
    u8 pad[0x68];
} OSPfs;
s32 osRecvMesg(void *, void *, s32);
s32 osMotorInit(void *, OSPfs *, s32);
s32 readControllerBlock(OSPfs *);
s32 readControllerAltBlock(OSPfs *);
void waitPadReadLock(void);
void releasePadReadLock(void);
extern s32 gControllerPakPresent[];
extern u8 gPfsMesgQueue[];
extern OSPfs gPakFs[];
extern u8 gPakRequestQueue[];
extern s32 gPakStatus[];

/* Thread loop that services controller pak requests from gPakRequestQueue: a type 0 request inits the rumble motor and reads the pak, a type 1 request reads the alt block, and the result is stored in gPakStatus. */
void func_80025BC8(void) {
    RumbleMsg *request;
    s32 requestType;
    s32 ch;

    for (;;) {
        osRecvMesg(gPakRequestQueue, &request, 1);
        waitPadReadLock();
        requestType = request->type;
        ch = request->ch;
        if (requestType != 0) {
            if (requestType == 1 && gControllerPakPresent[ch] != 0 && readControllerAltBlock(&gPakFs[ch]) == 0) {
                gPakStatus[ch] = requestType;
            }
        } else if (gControllerPakPresent[ch] != 0) {
            osMotorInit(gPfsMesgQueue, &gPakFs[ch], ch);
            if (readControllerBlock(&gPakFs[ch]) == 0) {
                gPakStatus[ch] = 0;
            }
        }
        releasePadReadLock();
    }
}
