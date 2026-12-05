#include "common_local_source_158913792128.h"

/* Same-name source lead: sendRmonBlock in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Stamps the KK header with the protocol revision and message type, then sends the whole block to the debugger in chunks until all bytes are out. */ void sendRmonBlock(KKHeader* header, s32 length, s32 msgType) {
    s32 sentSoFar;
    s32 chunk;
    char* bytes = (char*)header;

    header->rev = KK_REV;
    header->type = msgType;
    for (sentSoFar = 0; (u32)sentSoFar < (u32)length; sentSoFar += chunk) {
        chunk = __osRdbSend(bytes + sentSoFar, length - sentSoFar, 8);
    }
}
