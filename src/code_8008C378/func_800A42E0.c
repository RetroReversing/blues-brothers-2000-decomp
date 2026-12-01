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
typedef struct KKReadRequest {
    KKHeader header;
    TVid object;
    u32 addr;
    u32 nbytes;
} KKReadRequest;
typedef struct KKBufferEvent {
    KKHeader header;
    TVid object;
    u8 buffer[1];
} KKBufferEvent;
extern char gRmonReplyBuf[];
extern u32 osVirtualToPhysical(u32);
extern s32 __osRdbSend(u8*, u32, u32);
extern void sendRmonBlock(KKHeader*, s32, s32);
extern void rmonSendData(char*, u32);

/* Handles an RMON read-memory request: validates the address range, then sends the reply header and the requested bytes back to the debugger. */ s32 func_800A42E0(KKReadRequest* request) {
    KKBufferEvent* replyEvent = (KKBufferEvent*)gRmonReplyBuf;
    char* srcData;
    s32 sentBytes;
    s32 lengthField;
    u8* lengthPtr;
    replyEvent->header.code = request->header.code;
    replyEvent->object = request->object;
    replyEvent->header.error = 0;
    if (request->addr == -1) {
        return -5;
    }
    if (request->nbytes > 0x400) {
        return -8;
    }
    if (request->header.method == 1) {
        if (!((request->addr > 0x4000FFF && request->addr + request->nbytes <= 0x4001FFF) ||
              (request->addr > 0x3FFFFFF && request->addr + request->nbytes <= 0x4000FFF))) {
            return -5;
        }
    } else {
        if (osVirtualToPhysical(request->addr) == -1) {
            return -5;
        }
    }
    srcData = (char*)request->addr;
    lengthPtr = (u8*)&lengthField;
    replyEvent->header.length = request->nbytes + 0x10;
    lengthField = request->nbytes + 0x10;
    sentBytes = 0;
    do {
        sentBytes += __osRdbSend(lengthPtr + sentBytes, 4 - sentBytes, 8);
    } while (sentBytes < 4);
    sendRmonBlock(&replyEvent->header, 0x10, 1);
    rmonSendData(srcData, request->nbytes);
    return 0;
}

