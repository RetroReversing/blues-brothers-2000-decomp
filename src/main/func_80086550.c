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
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 loadSoundByIndex();
s32 sendAudioCommand();
s32 tickActorTimerExpired();
s32 actorSetAnim();
s32 startStoryDialog();
s32 getComboStageIndex();
s32 sprintf();
extern char D_80009B4C[];
extern char gComboStageInfo[];
extern s32 gComboActorA;
extern void *gComboObj;
extern s32 startComboMeter;

/* Shows the current combo stage's dialog line, then sets the combo actor's anim and resets this actor's timer. */ void func_80086550(void *actor) {
    u8 *__base_D_800B8720;
    s32 __index_D_800B8720;
    char dialogText[0x20];
    s32 stageIndex;
    s32 dialogSound;

    __base_D_800B8720 = 0;

    stageIndex = getComboStageIndex();
    dialogSound = loadSoundByIndex(0xE33);
    if (tickActorTimerExpired(actor) != 0) {
        loop_goto_1:
        {
 __base_D_800B8720 = gComboStageInfo;
 __index_D_800B8720 = stageIndex * 0x14;
 sprintf(dialogText, D_80009B4C, M2C_FIELD((__base_D_800B8720 + __index_D_800B8720), s32 *, 8));
        }
        if (0)
        {
            goto loop_goto_1;
        }
        startStoryDialog(dialogSound, dialogText, actor);
        M2C_FIELD(actor, s32 **, 0x9C) = &startComboMeter;
        actorSetAnim(gComboActorA, 0x178, 0x100);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x78);
        M2C_FIELD_PTR(actor, s32 *, 0x64) = 0x12C;
        M2C_FIELD(gComboObj, s32 *, 0x68) = -1;
    }
}

