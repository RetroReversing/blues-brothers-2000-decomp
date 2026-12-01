#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 TVid;
typedef struct KKHeader {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    u8 method;
    s16 notused2;
} KKHeader;
typedef struct KKObjectRequest {
    KKHeader header;
    TVid object;
} KKObjectRequest;
typedef struct KKSetBkptRequest {
    KKHeader header;
    TVid object;
    u32* addr;
    u32 nbytes;
} KKSetBkptRequest;
typedef struct KKBkptEvent {
    KKHeader header;
    TVid object;
    s32 bp;
    u32 instruction;
} KKBkptEvent;
typedef struct BreakInfo {
    u32* breakAddress;
    u32 oldInstruction;
} BreakInfo;
extern void __rmonSendReply(KKHeader*, s32, s32);
typedef KKObjectRequest KKObjectEvent;
extern u32 rmonReadWordAt(u32);
extern void rmonWriteWordTo(u32, u32);
extern s32 __osRdbSend(u8*, u32, u32);
extern void sendRmonBlock(KKHeader*, s32, s32);
extern void rmonSendData(char*, u32);
extern s32 rmonSpIsRunning(void);
extern void rmonSpStepOnce(void);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpInstr;
extern u32 rmonSavedDmem0;
extern u32 rmonSavedDmem1;
extern u32 rmonSavedDmem2;
extern u32 rmonSavedDmem3;

/* Debug monitor request: saves the RSP state, dumps the 32 vector registers one at a time by executing a store instruction in IMEM, then restores the saved state. */ s32 func_800A5218(KKObjectRequest* req) {
    KKObjectEvent replyHdr;
    u8 vregBuf[0x200];
    s32 i;
    s32 sentBytes;
    s32 size;
    u8* sizeBytes;
    u32 instr;

    if (rmonSpIsRunning() != 0) {
        return -4;
    }
    replyHdr.object = req->object;
    replyHdr.header.code = req->header.code;
    replyHdr.header.error = 0;
    replyHdr.header.length = 0x210;
    size = 0x210;
    sizeBytes = (u8*)&size;
    sentBytes = 0;
    do {
        sentBytes += __osRdbSend(sizeBytes + sentBytes, 4 - sentBytes, 8);
    } while (sentBytes < 4);
    sendRmonBlock(&replyHdr.header, 0x10, 1);
    rmonSavedSpPc = rmonReadWordAt(0x04080000);
    rmonSavedSpInstr = rmonReadWordAt(0x04001000);
    rmonSavedDmem0 = rmonReadWordAt(0x04000000);
    rmonSavedDmem1 = rmonReadWordAt(0x04000004);
    rmonSavedDmem2 = rmonReadWordAt(0x04000008);
    rmonSavedDmem3 = rmonReadWordAt(0x0400000C);
    for (i = 0; i < 32; i++) {
        instr = 0xE8000000;
        instr |= (i & 0x1F) << 16;
        instr &= 0xFFFF07FF;
        instr |= 0x2000;
        rmonWriteWordTo(0x04001000, instr);
        rmonWriteWordTo(0x04080000, 0);
        rmonSpStepOnce();
        rmonSendData((char*)0x04000000, 0x10);
    }
    rmonWriteWordTo(0x04000000, rmonSavedDmem0);
    rmonWriteWordTo(0x04000004, rmonSavedDmem1);
    rmonWriteWordTo(0x04000008, rmonSavedDmem2);
    rmonWriteWordTo(0x0400000C, rmonSavedDmem2);
    rmonWriteWordTo(0x04001000, rmonSavedSpInstr);
    rmonWriteWordTo(0x04080000, rmonSavedSpPc);
    return 0;
}



