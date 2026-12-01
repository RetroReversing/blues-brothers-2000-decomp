#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 fixedCos(s32);
void calcObjectViewPos(void *);
M2C_UNK setSpriteRenderState(void *);
M2C_UNK buildObjectMatrix(void *, M2C_UNK *, M2C_UNK);
M2C_UNK mat3RotateX(M2C_UNK *, M2C_UNK *, s32);
M2C_UNK mat3RotateY(M2C_UNK *, M2C_UNK *, s32);
M2C_UNK mat3RotateZ(M2C_UNK *, M2C_UNK *, s32);
M2C_UNK mat3Identity(M2C_UNK *);
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK gfxSetPrimColor(s32, s32, s32, s32);
M2C_UNK setRenderState(M2C_UNK, s32 *);
extern s32 gTextWaveTime;
typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *D_80177E18;

/* Draws an actor with a pulsing shade driven by gTextWaveTime: sets its colour and combine mode, its transform, then appends a display-list branch to its model. */ s32 func_8001FCF0(void *arg0) {
    char sp10[0x10];
    char sp20[0x28];
    char sp48[0x60];
    Gfx *dl;
    Gfx *branchCmd;
    s32 shade;

    memsetBytes(sp10, 0, 0xC);
    setSpriteRenderState(arg0);
    shade = 0xFF - ((s32) (((s32) (fixedCos((gTextWaveTime * 0x190) & 0xFFF0) * 0x7F) >> 0xF) + 0x80) / 2);
    gfxSetPrimColor(shade, shade, shade, M2C_FIELD(arg0, const s32 *, 0x5C));
    dl = D_80177E18++;
    dl->w0 = 0xFC30B261;
    dl->w1 = 0xFF67FFFF;
    calcObjectViewPos(arg0);
    mat3Identity(sp20);
    mat3RotateY(sp48, sp20, M2C_FIELD(arg0, const s32 *, 0x10));
    mat3RotateX(sp20, sp48, M2C_FIELD(arg0, const s32 *, 0x14));
    mat3RotateZ(sp48, sp20, M2C_FIELD(arg0, const s32 *, 0x18));
    buildObjectMatrix(arg0, sp48, 1);
    branchCmd = D_80177E18++;
    branchCmd->w0 = 0xDE000000;
    branchCmd->w1 = M2C_FIELD(arg0, const s32 *, 0xE4);
    setRenderState(-1, (s32 *)branchCmd);
    return 1;
}

