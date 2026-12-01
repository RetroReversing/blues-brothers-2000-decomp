#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;
typedef union {
    OSTask_t t;
    long long force_structure_alignment;
} OSTask;
typedef struct OSScTask_s {
    struct OSScTask_s *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask list;
    void *msgQ;
    void *msg;
} OSScTask;
typedef struct {
    u64 *text;
    u64 *data;
} UcodeEntry;
s32 osSendMesg(void *, void *, s32);
extern u64 audioUcodeBootEnd[];
extern u64 audioUcodeBoot[];
extern UcodeEntry D_800B8330[];
extern s32 D_800B8338;
extern s32 gFramebufferIdx;
extern u16 gVideoRectB[];
extern void *D_8014AE40;
extern u64 D_8014AE48[];
extern u64 D_8016AE48[];
extern u16 gVideoRectA[];
extern s32 gTaskCounter;
extern u8 gVideoMsgQueue[];
extern u64 D_80176DB8[];
extern u64 D_801771E8[];
extern void *gFramebuffers[];

/* Fills in an OSScTask for the given ucode and display list, then sends it to the RSP message queue. Flag 0x40 double-buffers the message and framebuffer slots. */
void func_80070984(OSScTask *task, u64 *dataPtr, s32 dataSize, s32 ucodeIdx, s32 flags) {
    task->list.t.type = 1;
    task->list.t.flags = 6;
    task->list.t.data_ptr = dataPtr;
    task->list.t.data_size = dataSize;
    task->list.t.ucode_boot = (u64 *) ((u8 *) audioUcodeBoot + 0xC);
    task->list.t.ucode_boot_size = (u8 *) audioUcodeBootEnd - ((u8 *) audioUcodeBoot + 0xC);
    task->list.t.ucode = D_800B8330[ucodeIdx].text;
    task->list.t.ucode_data = D_800B8330[ucodeIdx].data;
    task->list.t.ucode_data_size = 0x800;
    task->list.t.dram_stack = D_80176DB8;
    task->list.t.dram_stack_size = 0x400;
    task->list.t.output_buff = D_8014AE48;
    task->list.t.output_buff_size = D_8016AE48;
    task->list.t.yield_data_ptr = D_801771E8;
    task->list.t.yield_data_size = 0xC00;
    task->next = 0;
    task->flags = flags;
    task->msgQ = gVideoMsgQueue;
    if (flags & 0x40) {
        task->msg = &gVideoRectA[gFramebufferIdx];
    } else {
        task->msg = &gVideoRectB[gFramebufferIdx];
    }
    task->framebuffer = gFramebuffers[gFramebufferIdx];
    osSendMesg(D_8014AE40, task, 1);
    if (flags & 0x40) {
        D_800B8338 ^= 1;
        gFramebufferIdx ^= 1;
    }
    gTaskCounter = (gTaskCounter + 1) & 7;
}
