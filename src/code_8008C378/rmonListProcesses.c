#include "common_local_source_158913792095.h"

/* RMON handler for the process-list request: replies with one object id, 0x3E9 for CPU requests or 0x3EA for RSP requests. */ s32 rmonListProcesses(KKHeader* request) {
    KKHeader* req = request;
    KKObjsEvent reply;
    s32 objectId;
    reply.object = 0;
    reply.objs.number = 1;
    if (req->method == 1) {
        objectId = 0x3E9;
    } else {
        objectId = 0x3EA;
    }
    reply.objs.objects[0] = objectId;
    reply.header.code = req->code;
    reply.header.error = TV_ERROR_NO_ERROR;
    __rmonSendReply(&reply, sizeof(KKObjsEvent), KK_TYPE_REPLY);
    return 0;
}
