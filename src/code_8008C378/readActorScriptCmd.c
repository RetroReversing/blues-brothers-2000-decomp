#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void (*gActorCmdHook)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls gActorCmdHook with the actor's id and the command. Returns the advanced cursor. */
u8 *readActorScriptCmd(s32 *actor, u8 *p) {
    u8 cmd = *p++;
    if (*p++ & 0x80) {
        p++;
    }
    if ((actor[0] & 3) == 2) {
        if (gActorCmdHook != 0) {
            gActorCmdHook(actor[0x11], cmd);
        }
    }
    return p;
}
