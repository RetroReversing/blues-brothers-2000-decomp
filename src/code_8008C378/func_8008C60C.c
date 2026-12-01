#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800FDFBC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801892B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC2C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009868C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to func_8008D4DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to readBe16IntoActor in V-RALLY (matched), with its names changed by decompdecomp */

/* Reads a big-endian u16 from the stream into actor+178, clears actor+180, and returns the stream advanced past the two bytes. */ unsigned char *func_8008C60C(char *actor, unsigned char *stream) { unsigned int hi = *stream++; unsigned int lo = *stream; *(short *)(actor + 180) = 0; *(short *)(actor + 178) = lo | (hi << 8); return stream + 1; }

