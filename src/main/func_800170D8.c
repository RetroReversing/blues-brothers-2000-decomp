#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK strcpy(M2C_UNK *, s32, s32);         /* extern */
s32 strcmpIgnoreCase(s32, M2C_UNK *);                  /* extern */
s8 *strchr(M2C_UNK *, M2C_UNK);                     /* extern */
extern M2C_UNK gFileAliasTable;
extern M2C_UNK func_80023078;

/* If obj's current name (offset 0x9C) is still unset, copies fileName without its extension and stores the alias from gFileAliasTable that matches it. */ void func_800170D8(s32 fileName, void *obj) {
    char baseName[0x40];
    M2C_UNK *entry;
    s8 *dot;

    if (M2C_FIELD(obj, s32 *, 0x9C) == (&func_80023078 + 2)) {
        strcpy(baseName, fileName, fileName);
        dot = strchr(baseName, 0x2E);
        if (dot != NULL) {
            *dot = 0;
        }
        entry = &gFileAliasTable; loop: if (entry[0] != 0) { if (strcmpIgnoreCase(entry[0], baseName) == 0) { M2C_FIELD(obj, s32 *, 0x9C) = entry[1]; return; } entry += 2; goto loop; }
    }
}

