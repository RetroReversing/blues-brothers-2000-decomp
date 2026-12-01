#include "decompdecomp_sync_604dd34e046aff0af2d4.h"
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
    s32 object;
    s32 breakpoint;
} KKClrBkptRequest;
typedef struct {
    KKHeader header;
    s32 object;
    s32 breakpoint;
    u32 pc;
} KKBkptEvent;
typedef struct {
    u32 *breakAddress;
    u32 oldInstruction;
} BREAKINFO;
extern BREAKINFO rmonBreakTable[];
extern BREAKINFO rmonBreakTableSafe[];
u32 rmonReadWordAt(u32 *addr);
void rmonWriteWordTo(u32 *addr, u32 val);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);

/* Removes a debugger breakpoint: restores the original instruction if it is still a break, then replies to the host. */ s32 func_800A39D0(ClrBkptRequest *rawRequest) {
    register KKClrBkptRequest *request = (KKClrBkptRequest *)rawRequest;
    register BREAKINFO *whichBreak;
    KKBkptEvent reply;
    u32 instruction;

    if (request->breakpoint >= 16) {
        return -2;
    }

    if (((KKHeader *)rawRequest)->method == 1) {
        whichBreak = &rmonBreakTableSafe[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        instruction = rmonReadWordAt(whichBreak->breakAddress);
        if ((instruction & 0xFC00003F) == 0xD) {
            rmonWriteWordTo(whichBreak->breakAddress, whichBreak->oldInstruction);
        }
    } else {
        whichBreak = &rmonBreakTable[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        instruction = *whichBreak->breakAddress;
        if ((instruction & 0xFC00003F) == 0xD) {
            *whichBreak->breakAddress = whichBreak->oldInstruction;
            osWritebackDCache(whichBreak->breakAddress, 4);
            osInvalICache(whichBreak->breakAddress, 4);
        }
    }
    whichBreak->breakAddress = NULL;

    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.breakpoint = request->breakpoint;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}


