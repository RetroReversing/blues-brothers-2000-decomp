#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
typedef void (*Fn)(Obj *);
struct Obj {
    s32 id;
    u8 pad4[4];
    f32 posX;
    u8 padC[0x38];
    f32 baseX;
    u8 pad48[0x10];
    s32 drawFlags;
    s32 alpha;
    u8 pad60[8];
    s32 drawMode;
    u8 pad6C[4];
    s32 flagId;
    u8 pad74[4];
    s32 initialized;
    u8 pad7C[0x24];
    Fn onDone;
    u8 padA4[0x1C];
    s32 markFlag;
};
extern s32 gameFlagOp(s32, s32);
extern s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
extern Obj *findActorByKey(s32, Obj *);
extern s32 abs(s32);
extern s16 fixedCos(s32);
extern s32 gTextWaveTime;

/* Per-frame update for a floating actor. Once game flag 0x14 is set it runs
 * its onDone callback. Otherwise it fades alpha with distance from baseX, and
 * either drifts toward x=2000 (flagging actors 0x1019) or bobs on a sine wave. */
void func_8001BC2C(Obj *self) {
    s32 temp_v0;
    s32 var_v0;
    Obj *var_v0_2;

    if (gameFlagOp(0x100, 0x14) != 0) {
        self->onDone(self);
    } else {
        self->id = 0x119;
        if (self->initialized == 0) {
            self->initialized = 1;
            self->drawMode = 0xD;
            self->drawFlags = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
        }
        var_v0 = abs((s32) (self->baseX - self->posX));
        temp_v0 = 0xFF - (var_v0 >> 3);
        self->alpha = temp_v0;
        if (temp_v0 < 0) {
            self->alpha = 0;
        }
        if (self->alpha >= 0x100) {
            self->alpha = 0xFF;
        }
        if (gameFlagOp(0x100, self->flagId) != 0) {
            if ((self->baseX - 2000.0f) < self->posX) {
                self->posX = self->posX - 10.0f;
                var_v0_2 = findActorByKey(0x1019, NULL);
                if (var_v0_2 != NULL) {
                    do {
                        var_v0_2->markFlag = 1;
                        var_v0_2 = findActorByKey(0x1019, var_v0_2);
                    } while (var_v0_2 != NULL);
                }
            } else {
                gameFlagOp(0x200, 0x14);
                self->onDone(self);
            }
        } else {
            self->posX = self->baseX + (f32) ((s32) (fixedCos((gTextWaveTime * 0x64) & 0xFFFC) * 0x19) >> 0xE);
        }
    }
}
