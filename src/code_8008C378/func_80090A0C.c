#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void aiDmaStart(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void dmaCacheSweep(void);
s32 calcAudioFrameBytes(u32);
u32 readAiLength(void);
s32 readAiStatus(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8008B540[];
extern u8 D_800BA380[];
extern AudFuncs *D_800BA92C;
extern AudBuf *D_800BA930;
extern AudBuf *D_8017B494;
extern Acmd *D_8017B498;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
void func_80090A0C(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *frameBuf;
    Acmd *cmdEnd;

    audMsg.list = D_8017B498;
    audMsg.a = D_8008B540;
    audMsg.b = D_800BA380;
    bufIndex = 0;
    D_800BA92C->init();
    for (;;) {
        do {
            D_800BA92C->wait();
            audStatus = readAiStatus();
            frameLen = readAiLength() >> 2;
        } while (audStatus & 0x80000000);
        dmaCacheSweep();
        if (D_800BA930 != NULL && cmdBytes != 0) {
            aiDmaStart(D_800BA930->addr, D_800BA930->len << 2);
        }
        frameBuf = &D_8017B494[bufIndex];
        frameBuf->len = calcAudioFrameBytes(frameLen);
        cmdEnd = alAudioFrame(D_8017B498, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdEnd - D_8017B498) * sizeof(Acmd);
            D_800BA92C->rdbSend(&audMsg);
            D_800BA930 = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}
