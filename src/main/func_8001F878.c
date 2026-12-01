#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gwords;

typedef union {
    Gwords words;
    long long int force_structure_alignment;
} Gfx;

void setSpriteRenderState(void *);
void dlAppendStateCmds(s32);
void appendRdpSyncAndMode(s32);
void buildObjectMatrix(void *, void *, s32);
void mat3RotateX(void *, void *, s32);
void mat3RotateY(void *, void *, s32);
void mat3RotateZ(void *, void *, s32);
void mat3Identity(void *);
void setRenderState(s32);
extern s32 gPauseMenuActive;
extern Gfx *D_80177E18;

typedef struct { unsigned char pad_0[16]; int field_10; int field_14; int field_18; unsigned char pad_1C[80]; int field_6C; unsigned char pad_70[116]; int field_E4; } __repair_record_arg0;

/* Draws one actor: sets up its matrices, then queues its display list between RDP pipe-sync and state reset. Returns 1 if drawn, 0 while the pause menu is open. */
s32 func_8001F878(void *actor) {
    u8 sp10[0x28];
    u8 sp38[0x38];

    if (gPauseMenuActive != 0) {
        return 0;
    }
    {
        Gfx *_g = (Gfx *)(D_80177E18++);
        _g->words.w0 = 0xE7000000;
        _g->words.w1 = 0;
    }
    setSpriteRenderState(actor);
    if (((__repair_record_arg0*)actor)->field_6C == 0x44444) {
        dlAppendStateCmds(0);
    }
    mat3Identity(sp10);
    mat3RotateY(sp38, sp10, ((__repair_record_arg0*)actor)->field_10);
    mat3RotateX(sp10, sp38, ((__repair_record_arg0*)actor)->field_14);
    mat3RotateZ(sp38, sp10, ((__repair_record_arg0*)actor)->field_18);
    buildObjectMatrix(actor, sp38, 0);
    {
        Gfx *_g = (Gfx *)(D_80177E18++);
        _g->words.w0 = 0xDE000000;
        _g->words.w1 = ((__repair_record_arg0*)actor)->field_E4;
    }
    {
        Gfx *_g = (Gfx *)(D_80177E18++);
        _g->words.w0 = 0xE7000000;
        _g->words.w1 = 0;
    }
    if (((__repair_record_arg0*)actor)->field_6C == 0x44444) {
        appendRdpSyncAndMode(0);
    }
    setRenderState(-1);
    return 1;
}
