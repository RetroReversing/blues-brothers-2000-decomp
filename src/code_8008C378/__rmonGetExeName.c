#include "common_local_source_158913792097.h"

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
typedef struct KKBufferEvent {
    KKHeader header;
    TVid object;
    u8 buffer[1];
} KKBufferEvent;
extern char gRmonReplyBuf[];
extern char rmonExeNameImem[];
extern char rmonExeNameRmon[];
extern void __rmonSendReply(KKHeader*, s32, s32);

/* Rmon request handler: copies the executable name string (chosen by request method) into the reply buffer and sends it back. */ s32 __rmonGetExeName(KKObjectRequest* req) {
    KKBufferEvent* replyPkt = (KKBufferEvent*)gRmonReplyBuf;
    char* name;
    char* out;
    replyPkt->header.code = req->header.code;
    replyPkt->header.error = 0;
    replyPkt->object = req->object;
    out = (char*)replyPkt->buffer;
    if (req->header.method == 1) {
        name = rmonExeNameImem;
        while ((*out++ = *name++) != 0) {
        }
    } else {
        name = rmonExeNameRmon;
        while ((*out++ = *name++) != 0) {
        }
    }
    __rmonSendReply(&replyPkt->header, 0x18, 1);
    return 0;
}
