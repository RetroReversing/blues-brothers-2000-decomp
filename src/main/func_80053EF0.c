#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 ptr;
} DialogItem;

typedef struct {
    s32 p0;
    DialogItem *items;
    s16 n;
} DialogGroup;

typedef struct {
    u8 done;
    u8 pad1[3];
    s16 n;
    s16 pad6;
    DialogGroup *groups;
} DialogHdr;

/* Turns the offsets in a loaded dialog block into pointers, once; done is set to 0x21 afterwards. */
void func_80053EF0(DialogHdr *hdr) {
    s32 i, j;
    s32 base;
    DialogGroup *g;
    DialogItem *it;

    if (hdr->done != 0x21) {
        base = (s32)hdr;
        if (hdr->groups != NULL) {
            hdr->groups = (DialogGroup *)((s32)hdr->groups + base);
            for (i = 0, g = hdr->groups; i < hdr->n; g++, i++) {
                g->p0 += base;
                g->items = (DialogItem *)((s32)g->items + base);
                for (j = 0, it = g->items; j < g->n; it++, j++) {
                    if (it->type < 2) {
                        it->ptr += base;
                    }
                }
            }
        }
        hdr->done = 0x21;
    }
}

