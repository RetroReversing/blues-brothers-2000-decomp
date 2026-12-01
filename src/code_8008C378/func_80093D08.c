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

/* Frees a linked list of inflate Huffman table blocks: reverses the list through each block's link field, then passes every block to the free callback in arg1 (at +0x24) with its opaque context (at +0x28). */ s32 func_80093D08(void *arg0, void *arg1) {
    void *chunk;
    void *nextCur;
    void *list;
    void *cur;

    list = NULL;
    cur = arg0;
    if (cur != NULL) {
        do {
            nextCur = M2C_FIELD(cur, void **, -4);
            M2C_FIELD(cur, void **, -4) = list;
            list = cur;
            cur = nextCur;
        } while (cur != NULL);
    }
    if (list != NULL) {
        do {
            chunk = list - 8;
            cur = M2C_FIELD(chunk, void **, 4);
            M2C_FIELD(arg1, M2C_UNK (**)(s32, void *), 0x24)(M2C_FIELD(arg1, s32 *, 0x28), chunk);
            list = cur;
        } while (list != NULL);
    }
    return 0;
}

