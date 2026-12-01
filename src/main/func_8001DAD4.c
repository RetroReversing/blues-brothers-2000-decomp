#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[8];
    f32 x8;
    u8 padC[0x44 - 0xC];
    f32 x44;
    u8 pad48[0x70 - 0x48];
    s32 x70;
    u8 pad74[0xC0 - 0x74];
    s32 xC0;
} Obj;

extern f32 actorDistToCamTarget(Obj *, s32);
extern s32 gameFlagOp(s32, s32);
extern void sendAudioCommand(s32, s32);
extern s32 gCamSpeedScale;

/* State machine for a lift door: rises when the camera target comes within 250 units, holds at the top, and lowers back to its base height once the target is more than 350 units away. */ void func_8001DAD4(Obj *door) {
    f32 camDist;

    camDist = actorDistToCamTarget(door, 0);
    switch (door->xC0) {
    case 0:
        if (camDist < 250.0f && gameFlagOp(0x100, door->x70) != 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x72);
            door->xC0 = 1;
        }
        break;
    case 1:
        door->x8 += (f32)(gCamSpeedScale * 10);
        if (door->x44 + 2000.0f < door->x8) {
            door->xC0 = 2;
        }
        break;
    case 2:
        if (350.0f < camDist) {
            door->x8 -= (f32)(gCamSpeedScale * 10);
            if (door->x8 <= door->x44) {
                door->x8 = door->x44;
                door->xC0 = 0;
            }
        }
        break;
    }
}

