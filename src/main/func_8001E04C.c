#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 fixedCos(s32);
extern s32 gTextWaveTime;
typedef struct { int field_0; unsigned char pad_4[20]; int field_18; } __repair_record_arg0;
/* Sets the text wave effect's type to 0x10E and its offset to a vertical wave driven by gTextWaveTime. */ void func_8001E04C(void *effect)
{
 ((__repair_record_arg0*)effect)->field_0 = 0x10E;
  ((__repair_record_arg0*)effect)->field_18 = (s32) ((((s32) (fixedCos((gTextWaveTime * 0x64) & 0xFFFC) << 0x10)) >> 0x17) * 0x10);
}

