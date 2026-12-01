#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 offset; s32 unk4; } BankEntry;
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 flags;
    s32 unk10;
    s32 unk14;
    BankEntry entries[1];
} BankHeader;
extern BankHeader *gSoundBankHeader;

/* Converts a sound bank's offsets to absolute addresses once, at the given base.
 * Bit 0 of flags marks the bank as already relocated. */
void func_8008DB64(s32 base) {
    s32 i;
    BankHeader *header;

    header = (BankHeader *)base;
    if (!(header->flags & 1)) {
        if (gSoundBankHeader == NULL) {
            gSoundBankHeader = header;
        }
        header->flags = 1;
        header->unk10 = 0;
        header->unk14 = base + header->unk14;
        for (i = 0; i < header->count; i++) {
            header->entries[i].offset = base + header->entries[i].offset;
        }
    }
}
