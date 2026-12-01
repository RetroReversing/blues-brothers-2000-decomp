#include "decompdecomp_sync_fb0491b08dd8f2e9f385.h"
#line 1 "func.c"
/* Answers the debugger's region-count request. The RSP reports 2 regions and the CPU reports 5.
 * Sends the reply and returns TV_ERROR_NO_ERROR. */
s32 func_800A4790(KKObjectRequest *reqArg)
{
    KKHeader *header = (KKHeader *)reqArg;
    KKObjectRequest *request = (KKObjectRequest *)header;
    KKNumberEvent reply;

    reply.header.code = request->header.code;
    reply.header.error = TV_ERROR_NO_ERROR;
    reply.object = request->object;
    reply.number = (header->method == RMON_RSP) ? 2 : 5;
    __rmonSendReply(&reply.header, sizeof(reply), KK_TYPE_REPLY);
    return TV_ERROR_NO_ERROR;
}
