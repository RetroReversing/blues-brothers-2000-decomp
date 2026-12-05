#include "common.h"

/* Sets the two mode fields of a record: +0x8C = 1 and +0x90 = 2. */
void initRecordModeFields(void *record)
{
    *(s32 *)((s8 *)record + 0x8C) = 1;
    *(s32 *)((s8 *)record + 0x90) = 2;
}
