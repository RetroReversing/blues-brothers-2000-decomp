#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Partial candidate from function #210453398177 in project #49; rechecked locally. */
/* adapted from similar verified C in ptrbank_relocate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 D_80009D80;
void relocateOffsetTable(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + ptr->wave_list))

/* Relocates a sound bank loaded at pptr: turns its stored offsets into pointers,
 * converts detune/basenote bytes into float pitch offsets, and fixes up each
 * wave's base, loop and book addresses. wptr is the wave data base. */
/* Relocates a loaded sound bank: turns its stored offsets into pointers, converts detune and basenote bytes into float pitch offsets, and fixes up each wave's base, loop and book addresses. */ void func_8008F084(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *ptr;
    s32 i;
    s32 c;
    u8 *p;
    f64 scale;
    f32 f;
    u8 unused[8];

    ptr = (MusPtrBank *)ADDR_OF(bankPtr);
    if (ptr->flags & 0x80000000)
        return;
    ptr->flags |= 0x80000000;
    relocateOffsetTable((s32 *)&ptr->basenote, bankPtr, 3);
    relocateOffsetTable((s32 *)ADDR_OF(ptr->wave_list), bankPtr, ptr->count);
    i = 0;
    if (ptr->count > 0) {
    scale = D_80009D80;
    do {
        p = ptr->detune + i * 4;
        {
            u8 db = *p;
            if (db & 0x80) c = db - 0x100; else c = db;
        }
        *(f32 *)p = (f = c) / scale;
        {
            u8 nb = ptr->basenote[i] - 0x30;
            if (nb & 0x80) f = nb - 0x100; else f = nb;
        }
        *(f32 *)p += f;
        p = (u8 *)WAVE(i * 4);
        if (((MusWave *)p)->flags == 0) {
            {
            s32 b = ((MusWave *)p)->base;
            if ((b & 0xFF000000) != 0xFF000000)
                ((MusWave *)p)->base = b += waveBase;
            }
            WAVE(i * 4)->flags = 1;
            wave = WAVE(i * 4);
            if (wave->loop)
                wave->loop += bankPtr;
            wave = WAVE(i * 4);
            if (wave->type == 0)
                wave->book += bankPtr;
        }
        i++;
    } while (i < ptr->count);
    }
    osWritebackDCacheAll();
}

