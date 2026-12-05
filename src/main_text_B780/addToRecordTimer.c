#include "common.h"

/* Adds 100 (0x64) to the s32 field at +0x14 of a record. */
void addToRecordTimer(void *record)
{
    *(s32 *)((s8 *)record + 0x14) = (s32) (*(s32 *)((s8 *)record + 0x14) + 0x64);
}
