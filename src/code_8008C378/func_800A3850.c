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
extern BreakInfo rmonBreakTable[];
extern BreakInfo rmonBreakTableSafe[];
extern u32 rmonReadWordAt(u32*);
extern void rmonWriteWordTo(u32*, u32);
extern void osWritebackDCache(void*, s32);
extern void osInvalICache(void*, s32);

/* Handles a remote-debugger request to set a software breakpoint at request->addr.
 * Uses a free slot in the break table (method 1 selects the safe table, which
 * writes through rmonWriteWordTo), patches the instruction with a BREAK code
 * encoding the slot index, and replies with the slot number and saved instruction. */
s32 func_800A3850(KKHeader* header) {
    register KKSetBkptRequest* request = (KKSetBkptRequest*)header;
    register BreakInfo* breakBase;
    register BreakInfo* whichBreak;
    register BreakInfo* lastBreak;
    KKBkptEvent event;

    if (header->method == 1) {
        breakBase = rmonBreakTableSafe;
        whichBreak = &rmonBreakTableSafe[1];
        lastBreak = &rmonBreakTableSafe[16];
    } else {
        breakBase = rmonBreakTable;
        whichBreak = &rmonBreakTable[1];
        lastBreak = &rmonBreakTable[16];
    }

    for (; whichBreak < lastBreak; whichBreak++) {
        if (whichBreak->breakAddress == NULL) {
            break;
        }
        if (whichBreak->breakAddress == request->addr) {
            break;
        }
    }

    if (whichBreak == lastBreak) {
        return -10;
    }

    if (whichBreak->breakAddress == NULL) {
        if (header->method == 1) {
            whichBreak->oldInstruction = rmonReadWordAt(request->addr);
            rmonWriteWordTo(request->addr, ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD);
        } else {
            whichBreak->oldInstruction = *request->addr;
            *request->addr = ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD;
            osWritebackDCache(request->addr, 4);
            osInvalICache(request->addr, 4);
        }
        whichBreak->breakAddress = request->addr;
    }

    event.header.code = request->header.code;
    event.header.error = 0;
    event.object = request->object;
    event.bp = whichBreak - breakBase;
    event.instruction = whichBreak->oldInstruction;
    __rmonSendReply(&event.header, sizeof(event), 1);
    return 0;
}
