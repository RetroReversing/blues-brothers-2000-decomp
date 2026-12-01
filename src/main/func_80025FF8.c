#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 data[0x68]; } OSPfs;
typedef struct { u8 data[0x18]; } OSMesgQueue;
s32 osPfsInitPak(OSMesgQueue *, OSPfs *, s32);
s32 osMotorInit(OSMesgQueue *, OSPfs *, s32);
void sendSyncMessage(s32);
extern s32 gControllerPakPresent[4];
extern s32 D_800AE164[4];
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern u8 gPakFlags;
extern OSMesgQueue gPfsMesgQueue;
extern OSPfs gPakFs[4];
extern s32 gPakStatus[4];

/* Initializes the four controller pak slots, clearing their state and checking the paks flagged as present. Returns 0 when slot 0 is fine, 1 on a slot 0 error, 2 or 3 when slot 0 needed a motor or warning path. */ s32 func_80025FF8(void) {
    s32 result = 0;
    s32 slot;
    s32 initErr;

    for (slot = 0; slot < 4; slot++) {
        gControllerPakPresent[slot] = 0;
        gPakStatus[slot] = 0;
        D_800AE164[slot] = 0;
        if ((gPakFlags >> slot) & 1) {
            initErr = osPfsInitPak(&gPfsMesgQueue, &gPakFs[slot], slot);
            if (initErr == 10 || initErr == 11) {
                if (slot == 0) {
                    if (initErr == 10) {
                        gPakInitWarning = 1;
                        result = 3;
                    } else {
                        gPakInitWarning = 0;
                    }
                }
                gPakFlags &= ~(1 << slot);
                if (osMotorInit(&gPfsMesgQueue, &gPakFs[slot], slot) == 0) {
                    sendSyncMessage(slot);
                    gControllerPakPresent[slot] = 1;
                    if (slot == 0) {
                        result = 2;
                        gPakInitWarning = 0;
                    }
                }
            } else if (slot == 0) {
                result = 1;
                gPakInitError = 1;
            }
        }
    }
    return result;
}

