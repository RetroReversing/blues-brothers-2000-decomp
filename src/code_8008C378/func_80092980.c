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

typedef struct Obj { char pad0[0x20]; void *(*alloc)(s32, s32, s32); char pad1[4]; s32 ctx; } Obj;
typedef struct Node { s32 next; char pad[0xC]; s8 a; s8 b; char pad2[2]; s32 c; s32 d; } Node;
/* Allocates one 0x1C-byte decompression table entry from the pool and fills in its kind, bit count, value and table fields; nothing is stored if the pool is full. */ /* Allocates one 0x1C-byte decompression table entry from the pool and fills in its kind, bit count, value and table fields; returns it, or NULL if the pool is full. */ void func_80092980(s32 kind, s32 bits, s32 value, s32 table, Obj *pool) {
    Node *entry = pool->alloc(pool->ctx, 1, 0x1C);
    if (entry != NULL) {
        entry->next = 0;
        entry->a = kind;
        entry->b = bits;
        entry->c = value;
        entry->d = table;
    }
}

