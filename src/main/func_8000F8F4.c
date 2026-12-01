#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Switches on the actor's type id and runs the matching contact check; returns 1 if the actor touched the player, 0 otherwise. */ s32 func_8000F8F4(s32 playerCtx, s32 *actor) {
    s32 hit;
    hit = 0;
    switch (*actor) {
    case 0x1000:
        hit = updateTargetContact(actor); if (hit == 2) { hit = 1; } else { hit = 0; }
        break;
    case 0x100D:
        switch (cameraGetMode()) {
        case 1:
        case 3:
        case 7:
            pushPlayerFromChaser(actor);
            hit = checkActorStomp(playerCtx, actor);
            break;
        default:
            goto def;
        }
        break;
    case 0x1011:
        pushCameraAwayFromActor(actor);
        hit = checkEnemyStomp(playerCtx, actor);
        break;
    case 0x101E:
        hit = updateCameraTargetContact(actor);
        break;
    case 0x1023:
        hit = keepPlayerClearOfActor(actor);
        break;
    case 0x102D:
        hit = camTargetContact(actor);
        break;
    case 0x1003:
        hit = checkActorBoxContact(actor); if (hit == 2) { hit = 1; } else { hit = 0; }
        break;
    case 0x1021:
        hit = checkCamTargetCollision(actor); if (hit == 2) { hit = 1; } else { hit = 0; }
        break;
    case 0x1016:
        
        break;
    default:
    def:
        hit = checkActorPlayerContact(actor); if (hit == 2) { hit = 1; } else { hit = 0; }
        break;
    }
    return hit;
}

