#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 type; f32 x; u8 p0[8]; s32 f10; u8 p1[0x2C]; f32 homeX; u8 p2[0x28]; s32 flags; u8 p3[0x10]; s32 soundPlayed;
} Obj;
extern s16 fixedCos(s32);
extern void playSpatialSound(s32, s32, Obj *);
extern f32 absF32(f32);
extern void animStepKeys(Obj *);
extern s32 checkActorStageChange(void);
extern s32 gTextWaveTime;

/* Sways a wave text actor side to side around its home X while it is in motion, and plays a spatial sound once when it reaches the edge of its range (type 0x1008 only). */
void func_8006DC44(Obj *actor) {
    if (checkActorStageChange() == 0) {
        actor->f10 = 0;
        animStepKeys(actor);
        if (actor->flags & 1) {
            actor->x = actor->homeX + (f32) ((s32) (fixedCos((gTextWaveTime * 0xFA) & 0xFFFE) * 0x7D) >> 0xD);
        }
        if (actor->type == 0x1008) {
            if (495.0 < (f64) absF32(actor->x - actor->homeX)) {
                if (actor->soundPlayed == 0) {
                    playSpatialSound(0x38, 0x708, actor);
                    actor->soundPlayed = 1;
                }
            } else {
                actor->soundPlayed = 0;
                return;
            }
        }
    }
}
