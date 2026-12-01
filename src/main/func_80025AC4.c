#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

M2C_UNK loadRscFileTable();                            /* extern */
s32 rscIdToIndex(s32);                             /* extern */
extern s32 rscFileTable;

/* Returns the size of the RSC file with the given id: each file table entry is
 * 8 bytes (offset, then size), and the size is the second word. */
s32 func_80025AC4(s32 fileId) {
    loadRscFileTable();
    return M2C_FIELD(((rscIdToIndex(fileId) * 8) + rscFileTable), s32 *, 4);
}

