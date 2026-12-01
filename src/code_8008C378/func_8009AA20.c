#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A090 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Aux bus parameter setter. For param 2, appends value to the bus's list: the list pointer is at bus+0x1C and its count at bus+0x14. Always returns 0. */ int func_8009AA20(char *bus, int param, int value) { char *list = *(char **)(bus + 0x1C); if (param == 2) { int count = *(int *)(bus + 0x14); *(int *)(bus + 0x14) = count + 1; ((int *)list)[count] = value; } return 0; }

