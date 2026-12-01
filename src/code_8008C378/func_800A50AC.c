#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 length;
    u8 code;
    s8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused;
} KKHeader;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectRequest;
typedef struct {
    KKHeader header;
    s32 tid;
    struct {
        u32 sregs[32];
        u32 sp_dram_addr;
        u32 sp_mem_addr;
        u32 sp_rd_len;
        u32 sp_pc;
        u32 sp_wr_len;
        u32 sp_status;
        u32 sp_dma_full;
        u32 sp_dma_busy;
    } registers;
} KKCpScalarRegsetRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

u32 rmonReadWordAt(u32 *addr);
void rmonWriteWordTo(u32 *addr, u32 val);
int rmonSpIsRunning(void);
void rmonSpStepOnce(void);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpInstr;
extern u32 rmonSavedDmem0;

/* Writes the 32 scalar registers and SP state the debugger sent into the RSP through DMEM and IMEM, restores the saved RSP state, then sends the reply. Returns -4 if the RSP is still running. */ s32 func_800A50AC(KKHeader *req) {
    register KKCpScalarRegsetRequest *request = (KKCpScalarRegsetRequest *)req;
    KKObjectEvent replyEvent;
    int sregIndex;
    u32 loadInstr;

    if (rmonSpIsRunning()) {
        return -4;
    }

    rmonSavedSpPc = rmonReadWordAt((u32 *)0x04080000);
    rmonSavedSpInstr = rmonReadWordAt((u32 *)0x04001000);
    rmonSavedDmem0 = rmonReadWordAt((u32 *)0x04000000);
    for (sregIndex = 0; sregIndex < 32; sregIndex++) {
        rmonWriteWordTo((u32 *)0x04000000, request->registers.sregs[sregIndex]);
        loadInstr = 0x8C000000;
        loadInstr |= (sregIndex & 0x1F) << 16;
        rmonWriteWordTo((u32 *)0x04001000, loadInstr);
        rmonWriteWordTo((u32 *)0x04080000, 0);
        rmonSpStepOnce();
    }
    rmonWriteWordTo((u32 *)0x04000000, rmonSavedDmem0);
    rmonWriteWordTo((u32 *)0x04001000, rmonSavedSpInstr);
    rmonWriteWordTo((u32 *)0x04080000, rmonSavedSpPc);

    rmonWriteWordTo((u32 *)0x04040004, request->registers.sp_dram_addr);
    rmonWriteWordTo((u32 *)0x04040000, request->registers.sp_mem_addr);
    rmonWriteWordTo((u32 *)0x04080000, request->registers.sp_pc & 0xFFF);
    rmonWriteWordTo((u32 *)0x0404000C, request->registers.sp_wr_len);
    rmonWriteWordTo((u32 *)0x04040010, request->registers.sp_status);

    replyEvent.object = request->tid;
    replyEvent.header.code = request->header.code;
    replyEvent.header.error = 0;
    __rmonSendReply(&replyEvent.header, sizeof(replyEvent), 1);
    return 0;
}


