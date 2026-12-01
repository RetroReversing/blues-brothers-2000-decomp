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

M2C_UNK warmUpIsqrtCache();                            /* extern */
M2C_UNK freePendingSoundEntry();                            /* extern */
M2C_UNK resetActorPool();                            /* extern */
M2C_UNK destroyAllActors();                            /* extern */
M2C_UNK freeSoundBlockTable();                            /* extern */
M2C_UNK freeHeapBlocksByTag(s32);                         /* extern */
M2C_UNK setFogColor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Tears down the current level: destroys all actors, resets the actor pool and sound block table, frees heap blocks (tags 0x10C and 0x100-0x135), and clears the fog colour. */ void func_80089EF0(void) {
    s32 tag;

    destroyAllActors();
    tag = 0x100;
    warmUpIsqrtCache();
    resetActorPool();
    freePendingSoundEntry();
    freeSoundBlockTable();
    freeHeapBlocksByTag(0x10C);
    do {
        freeHeapBlocksByTag(tag);
        tag += 1;
    } while (tag < 0x136);
    setFogColor(0, 0, 0);
}

