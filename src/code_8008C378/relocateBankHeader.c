#include "common_local_source_158913791745.h"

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
void relocateBankHeader(s32 base) {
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
