#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 D_8017C930;
extern u32 D_8017C844, D_8017C840;
extern u64 D_8017C850;
void *viGetCurrentContext(void);
void __osViSwapContext(void);
u32 func_80097250(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits on the retrace message queue, applies the VI context every frame, posts the vertical-retrace message every few frames, and tracks frame counts. */ void func_8009D088(void *arg0) {
    u16 *msg = NULL;
    s32 firstFrame = 0;
    u32 frameCount;
    void *ctx;
    void *mgr;

    ctx = arg0;
    D_8017C930 = F(viGetCurrentContext(), u16, 2);
    if (!D_8017C930) {
        D_8017C930 = 1;
    }
    firstFrame = 0;
    mgr = ctx;
    for (;;) {
        osRecvMesg(F(mgr, s32, 12), &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--D_8017C930 == 0) {
                ctx = viGetCurrentContext();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                D_8017C930 = F(ctx, u16, 2);
            }
            D_8017C844++;
            if (firstFrame) {
                firstFrame = 0;
                frameCount = func_80097250();
                D_8017C850 = frameCount;
            }
            frameCount = D_8017C840;
            D_8017C840 = func_80097250();
            frameCount = D_8017C840 - frameCount;
            D_8017C850 += frameCount;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
