#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 gameFlagOp(s32, s32);
void sendAudioCommand(s32, s32);
f32 approachF32(f32, f32, f32);
f32 absF32(f32);
extern void *gPlayerActor;

typedef struct {
    s32 state;
    char pad4[4];
    f32 posY;
    f32 posZ;
    char pad10[0x34];
    f32 targetY;
    char pad48[0x34];
    s32 triggered;
} DropCameraTrigger;

/* Camera drop trigger: once flag 4 is set and the player is close in Z, sends its two
 * commands and starts the drop. Once started, eases its height down to the target. */
void func_8001C898(DropCameraTrigger *trigger) {
    f32 newY;

    if (gameFlagOp(0x100, 4) != 0 && absF32(trigger->posZ - ((DropCameraTrigger *)gPlayerActor)->posZ) < 280.0f) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x72);
        trigger->triggered = 1;
    }
    if (trigger->triggered != 0) {
        newY = approachF32(trigger->targetY + 350.0f, trigger->posY, 5.0f);
        trigger->posY = newY;
        if (trigger->targetY + 175.0f < newY) {
            trigger->state = 0x101;
        }
    }
}
