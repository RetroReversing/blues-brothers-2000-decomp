#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam gPifRam;
extern u8 gMaxControllers;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies the button and stick state of each controller out of the PIF RAM read buffer. Channels whose status nibble reports an error are skipped and keep their old values. */ void func_8009D9A8(OSContPad *pad) {
    u8 *readPtr = (u8 *)gPifRam.ramarray;
    __OSContReadFormat readFormat;
    int i;

    for (i = 0; i < gMaxControllers; i++, readPtr += sizeof(__OSContReadFormat), pad++) {
        readFormat = *(__OSContReadFormat *)readPtr;
        pad->errno = ((readFormat.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = readFormat.button;
        pad->stick_x = readFormat.stick_x;
        pad->stick_y = readFormat.stick_y;
    }
}

