#include "decompdecomp_sync_53839db2b3082bf563b6.h"
#line 1 "func.c"
/* Same-name source lead: rmonSendFaultReply in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends a 16-byte fault reply to the host debugger, echoing the request's type and id. */ s32 func_800A4A10(RmonMsg* msg) {
    RmonMsg* request = msg;
    RmonHdr16 reply;
    reply.type = request->type;
    reply.flags = 0;
    reply.id = request->id;
    __rmonSendReply(&reply, 0x10, 1);
    return 0;
}

