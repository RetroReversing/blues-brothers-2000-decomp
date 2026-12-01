#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
void sendSoundCommandSetAlt(void);                     /* extern */
M2C_UNK queueSoundReset();                            /* extern */
M2C_UNK actorSetAnim(M2C_UNK, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK padButtons;
extern M2C_UNK gPadPressed;
extern s32 D_8014023C;

/* On a B press for this player: with Z held it plays the cancel anim and sends the cancel commands, otherwise it toggles the actor's stance and plays the matching anim. Returns 1 when the press was handled. */ s32 func_8003AB30(void *actor) {

    if (((u32 *) &gPadPressed)[M2C_FIELD(actor, s32 *, 0xBC)] & 0x4000) {
        if (((u32 *) &padButtons)[M2C_FIELD(actor, s32 *, 0xBC)] & 0x2000) {
            actorSetAnim(actor, 0x1E, 0x100);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x82);
            queueSoundReset();
            return 1;
        }
        D_8014023C = 0;
        sendSoundCommandSetAlt();
        if (M2C_FIELD(actor, s32 *, 0x78) != 0) {
            actorSetAnim(actor, 0xD, 0x100);
        } else {
            actorSetAnim(actor, 0x13, 0x100);
        }
        M2C_FIELD(actor, s32 *, 0x88) = 0;
        M2C_FIELD(actor, s32 *, 0x74) = 0;
        M2C_FIELD(actor, s32 *, 0x78) = (s32) (M2C_FIELD(actor, s32 *, 0x78) ^ 1);
        return 1;
    }
    return 0;
}

