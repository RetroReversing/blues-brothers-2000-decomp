#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Adds 100 (0x64) to the s32 field at +0x14 of a record. */
void func_80016B74(void *record)
{
    *(s32 *)((s8 *)record + 0x14) = (s32) (*(s32 *)((s8 *)record + 0x14) + 0x64);
}
