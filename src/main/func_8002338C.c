#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gDrawRecordCount;
extern char gDrawRecords[];

/* Appends a value to the 200-entry draw record buffer; the count saturates at 199 so writes never pass the end. */
void func_8002338C(s32 value)
{
  s32 n;
  s32 *records;

  records = (s32 *)gDrawRecords;
  n = gDrawRecordCount;
  records[n] = value;
  gDrawRecordCount = n + 1;
  if (n + 1 >= 200) gDrawRecordCount = 199;
}

