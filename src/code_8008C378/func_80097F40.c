#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to spawnStartCellButton in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1C10 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Unlinks a thread from a singly linked thread queue; the link is the first word of each thread. */ void func_80097F40(void **queue, void *thread) { void *node = *queue; while (node) { if (node == thread) { *queue = *(void **)node; return; } queue = node; node = *(void **)node; } }

