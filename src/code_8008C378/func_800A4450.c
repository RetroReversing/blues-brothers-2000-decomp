#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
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
    u32 writeAddress;
    u32 nbytes;
    u8 buffer[1];
} KKWriteRequest;
typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

u32 osVirtualToPhysical(void *);
s32 readWordWhenDmaIdle(u32 devAddr, u32 *data);
s32 rmonWriteWordAt(u32 devAddr, u32 data);
void __rmonSendReply(KKHeader *const block, u32 blockSize, u32 replyType);

static __inline__ u32 rmonReadWordAt(u32 *addr) {
    u32 data;

    if ((u32)addr >= 0x04000000 && (u32)addr < 0x05000000) {
        readWordWhenDmaIdle((u32)addr, &data);
        return data;
    }
    return 0;
}

static __inline__ void rmonWriteWordTo(u32 *addr, u32 val) {
    while (rmonWriteWordAt((u32)addr, val) != 0) {
    }
}

static __inline__ void __rmonMemcpy(u8 *dest, u8 *srce, u32 count) {
    while (count-- > 0) {
        *dest++ = *srce++;
    }
}

/* Remote-monitor memory write request: checks the target range, then writes the buffer into RAM or into the 0x04000000 register window one word at a time, and sends a reply. */ s32 func_800A4450(KKHeader *req) {
    register KKWriteRequest *request = (KKWriteRequest *)req;
    KKObjectEvent reply;

    if (req->method == 0 && osVirtualToPhysical((void *)request->writeAddress) == (u32)-1) {
        return -5;
    }

    if (request->nbytes > 1024) {
        return -8;
    }

    if (request->writeAddress >= 0x04000000 && request->writeAddress + request->nbytes < 0x05000000) {
        int byteOffset;
        u32 word;

        if ((byteOffset = request->writeAddress & 3) != 0) {
            if (request->nbytes != 1) {
                return -5;
            }

            word = rmonReadWordAt((u32 *)(request->writeAddress & ~3));

            if (byteOffset == 1) {
                word = (word & ~0xFF0000) | (request->buffer[0] << 16);
            } else if (byteOffset == 2) {
                word = (word & ~0xFF00) | (request->buffer[0] << 8);
            } else {
                word = (word & ~0xFF) | (request->buffer[0] << 0);
            }

            rmonWriteWordTo((u32 *)(request->writeAddress & ~3), word);
        } else {
            int wordCount = request->nbytes / 4;
            u32 *srcWord = (u32 *)request->buffer;

            if (request->nbytes % 4 != 0) {
                return -5;
            }

            while (wordCount--) {
                rmonWriteWordTo((u32 *)request->writeAddress, *(srcWord++));
                request->writeAddress += 4;
            }
        }
    } else {
        __rmonMemcpy((u8 *)request->writeAddress, (u8 *)request->buffer, request->nbytes);
    }

    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}



