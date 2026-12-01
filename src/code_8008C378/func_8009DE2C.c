#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800A06EC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041100 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A9AC (matched), with its names changed by decompdecomp */
typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 gPifRam[];
extern u8 gMaxControllers;

/* Reads each controller's init response from the pattern buffer into its status entry, and stores a bitmask of the controllers that answered without error. */ void func_8009DE2C(u8 *pattern, OSContStatus *contStatus)
{
    u8 *entry;
    __OSContRequesFormat response;
    int i;
    u8 connectedMask = 0;

    entry = gPifRam;

    for (i = 0; i < gMaxControllers; i++, entry += sizeof(response), contStatus++) {
        response = *((__OSContRequesFormat *)entry);
        contStatus->errno = ((response.rxsize & 0xC0) >> 4);

        if (contStatus->errno != 0) {
            continue;
        }

        contStatus->type = (response.typel << 8) | response.typeh;
        contStatus->status = response.status;
        connectedMask |= (1 << i);
    }
    *pattern = connectedMask;
}

