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
typedef struct ScTask {
    struct ScTask *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t t;
    s32 *msgQ;
    void *msg;
} ScTask;
typedef struct { u64 *data; u32 size; u64 *ucode; u64 *ucode_data; } Arg;
s32 getAudioSchedMsgQ(s32 *, u64 *);
s32 osRecvMesg(s32 *, void *, s32);
s32 osSendMesg(s32, void *, s32);
extern u8 audioUcodeBootEnd[];
extern s32 audioTaskDoneQ;
extern s32 gAudioSched;
extern u8 audioUcodeBoot[];

/* Runs an audio task (M_AUDTASK) on the RSP: the sound data and ucode come from src,
 * the boot ucode is the built-in audio boot, and the call blocks until the RSP reports done. */
void func_8002B7A4(Arg *src) {
    ScTask audioTask;
    s32 doneMsg;

    audioTask.t.data_ptr = src->data;
    audioTask.t.data_size = src->size;
    audioTask.t.ucode = src->ucode;
    audioTask.t.ucode_data = src->ucode_data;
    audioTask.next = 0;
    audioTask.msg = &doneMsg;
    audioTask.msgQ = &audioTaskDoneQ;
    audioTask.t.ucode_boot = (u64 *)(audioUcodeBoot + 0xC);
    audioTask.t.type = 2;
    audioTask.t.ucode_boot_size = (s32)audioUcodeBootEnd - (s32)(audioUcodeBoot + 0xC);
    audioTask.t.ucode_size = 0x1000;
    audioTask.t.flags = 0;
    audioTask.t.ucode_data_size = 0x800;
    audioTask.t.dram_stack = 0;
    audioTask.t.dram_stack_size = 0;
    audioTask.t.output_buff = 0;
    audioTask.t.output_buff_size = 0;
    audioTask.t.yield_data_ptr = 0;
    audioTask.t.yield_data_size = 0;
    osSendMesg(getAudioSchedMsgQ(&gAudioSched, audioTask.t.ucode_data), &audioTask, 1);
    osRecvMesg(&audioTaskDoneQ, 0, 1);
}
