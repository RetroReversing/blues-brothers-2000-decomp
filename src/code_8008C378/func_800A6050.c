#include "decompdecomp_sync_b962cc469a454313ffff.h"
#line 1 "func.c"
/* Same-name source lead: sendRmonBlock in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Stamps the KK header with the protocol revision and message type, then sends the whole block to the debugger in chunks until all bytes are out. */ void func_800A6050(KKHeader* header, s32 length, s32 msgType) {
    s32 sentSoFar;
    s32 chunk;
    char* bytes = (char*)header;

    header->rev = KK_REV;
    header->type = msgType;
    for (sentSoFar = 0; (u32)sentSoFar < (u32)length; sentSoFar += chunk) {
        chunk = __osRdbSend(bytes + sentSoFar, length - sentSoFar, 8);
    }
}

