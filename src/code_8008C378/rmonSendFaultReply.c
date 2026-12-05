#include "common_local_source_158913792102.h"

/* Same-name source lead: rmonSendFaultReply in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends a 16-byte fault reply to the host debugger, echoing the request's type and id. */ s32 rmonSendFaultReply(RmonMsg* msg) {
    RmonMsg* request = msg;
    RmonHdr16 reply;
    reply.type = request->type;
    reply.flags = 0;
    reply.id = request->id;
    __rmonSendReply(&reply, 0x10, 1);
    return 0;
}
