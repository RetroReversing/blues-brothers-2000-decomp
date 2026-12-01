#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    u8 pad10[0x4C];
    s32 f5C;
    s32 f60;
    u8 pad64[8];
    s32 f6C;
    u8 pad70[0x28];
    void (*f98)(void);
    void *f9C;
    void (*fA0)(struct Obj *);
    struct Obj *fA4;
    u8 padA8[0x18];
    s32 fC0;
} Obj;
void initElevatorMarker(void);
void drawBillboardSprite(void);
void updateElevatorMove(void);
extern s32 D_800B7FF0;
extern s32 elevatorSfxIds;
extern s32 D_8014AB5C;
extern s32 D_8014AB60;
extern s32 D_8014AB64;

/* Per-frame update for an elevator cell: sits 400 units above the elevator platform, selects its floor value from the platform height, and eases its speed. */ void func_80065770(Obj *cell) {
    if (cell->fC0 == 0) {
        D_800B7FF0 = 0;
        cell->fC0 = 1;
        initElevatorMarker();
        cell->f6C = -1;
        cell->f98 = drawBillboardSprite;
    }
    cell->x = cell->fA4->x;
    cell->y = cell->fA4->y + 400.0f;
    cell->f5C -= 6;
    if (cell->f5C < 0) {
        cell->f5C = 0;
    }
    if (cell->fA4->f9C != updateElevatorMove) {
        cell->fA0(cell);
        return;
    }
    if (cell->fA4->y > -1500.0f) {
        cell->f60 = elevatorSfxIds;
        D_800B7FF0 = 1;
    }
    if (cell->fA4->y > -600.0f) {
        D_800B7FF0 = 0;
        cell->f60 = D_8014AB5C;
    }
    if (cell->fA4->y > 500.0f) {
        D_800B7FF0 = 0;
        cell->f60 = D_8014AB60;
    }
    if (cell->fA4->y > 1200.0f) {
        D_800B7FF0 = 0;
        cell->f60 = D_8014AB64;
    }
    if (cell->f6C != cell->f60) {
        cell->f5C = 0xD0;
    }
    cell->f6C = cell->f60;
}

