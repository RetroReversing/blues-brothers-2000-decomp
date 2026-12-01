#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8003FFAC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readSeqEnvelope in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D0C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
struct N { struct N *next; struct N **prev; };
/* Inserts node at the front of a doubly linked list whose head pointer is *head. */ void func_8009B9CC(struct N *node, struct N **head) { node->next = *head; node->prev = head; if (*head) (*head)->prev = (struct N **)node; *head = node; }

