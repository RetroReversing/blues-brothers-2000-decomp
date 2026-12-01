#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void rmonHitCpuFault(void);

extern s32 gRmonStarted;
extern OSMesgQueue gRmonMsgQueue;
extern volatile u32 gRmonEventFlags;
extern u32 D_80185430[];
extern u8 D_80185890;
extern u8 D_80185891;
extern s32 D_80185894;
extern void *D_80185898;

/* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ /* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ void func_800A6260(void *arg) {
    OSMesg msg;

    D_80185890 = D_80185891 = gRmonEventFlags = 0;

    __rmonInit();
    gRmonStarted = 1;

    for (D_80185894 = 0, D_80185898 = (void *)D_80185430;;) {
        osRecvMesg(&gRmonMsgQueue, &msg, 1);

        gRmonEventFlags |= (u32)msg;

        if (gRmonEventFlags & 2) {
            gRmonEventFlags &= ~2;
            __rmonHitBreak();
        }
        if (gRmonEventFlags & 4) {
            gRmonEventFlags &= ~4;
            __rmonHitSpBreak();
        }
        if (gRmonEventFlags & 8) {
            gRmonEventFlags &= ~8;
            rmonHitCpuFault();
        }
        if (gRmonEventFlags & 0x10) {
            gRmonEventFlags;
            gRmonEventFlags &= (u8)~0x10;
        }
        if (gRmonEventFlags & 0x20) {
            gRmonEventFlags;
            gRmonEventFlags &= (u8)~0x20;
        }
    }
}

