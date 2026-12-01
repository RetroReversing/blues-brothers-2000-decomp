#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 tickActorTimerExpired(void *);
s32 pollMenuInput(s32);
s32 approachS32(s32, s32, s32);
void sendAudioCommand(s32, s32);
void freeSoundBlockEntry(s32);
void spawnFadeTransition(void *);
extern void *gCameraRig;
extern void *gGameState;
extern s32 D_800B82C0[];
extern s32 D_800B82CC[];
extern s32 gEffectSoundIds[];
extern char func_80023078[];
void freeObjPoolEntry();
void updatePakMenu();
void updateCameraTargetFollow();
void actorTimeoutHandler();

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Handles up/down input on the option menu: moves the selection within 0-2, sends sound commands on change, and eases the camera toward the chosen position, then finishes the menu when the camera settles. */ void func_8006ED34(void *menu) {
    s32 pressed;
    s32 i;

    pressed = 0;
    if (F(menu, s32, 0x7C) == 0) {
        F(gCameraRig, s32, 0x74) = 2;
        F(menu, s32, 0x84) = 1;
        F(menu, void *, 0x98) = updatePakMenu;
        F(menu, s32, 0x7C) += 1;
    }
    if (F(menu, s32, 0x80) == 2) {
        if (tickActorTimerExpired(menu) != 0) {
            pressed = pollMenuInput(D_800B82C0[F(menu, s32, 0x84)]);
        }
    }
    if (pressed & 1) {
        F(menu, s32, 0x64) = 0x64;
        F(menu, s32, 0x84) -= 1;
    }
    if (pressed & 2) {
        F(menu, s32, 0x64) = 0x64;
        F(menu, s32, 0x84) += 1;
    }
    if (pressed & 0x40) {
        F(menu, s32, 0x64) = 0x64;
        F(menu, s32, 0x84) -= 1;
    }
    if (pressed & 0x80) {
        F(menu, s32, 0x64) = 0x64;
        F(menu, s32, 0x84) += 1;
    }
    if (F(menu, s32, 0x84) >= 2) {
        F(menu, s32, 0x84) = 2;
    }
    if (F(menu, s32, 0x84) < 0) {
        F(menu, s32, 0x84) = 0;
    }
    if (F(menu, s32, 0x84) != F(menu, s32, 0x74)) {
        F(menu, s32, 0x74) = F(menu, s32, 0x84);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xA0);
    }
    {
        void *q = gGameState;
        void *p = gCameraRig;
        F(q, s32, 0x84) = F(menu, s32, 0x84);
        F(gCameraRig, s32, 0x8C) = approachS32(D_800B82CC[F(menu, s32, 0x84)], F(p, s32, 0x8C), 0x200);
    }
    if (F(menu, s32, 0x8C) != 0) {
        F(menu, s32, 0x90) = 0x1001;
        spawnFadeTransition(menu);
        F(gCameraRig, void *, 0x9C) = updateCameraTargetFollow;
        F(menu, s32, 0x64) = 0x64;
        F(menu, void *, 0x9C) = actorTimeoutHandler;
        F(menu, void *, 0xD8) = freeObjPoolEntry;
        F(menu, void *, 0x98) = func_80023078 + 8;
        for (i = 0; i < 5; i++) {
            freeSoundBlockEntry(gEffectSoundIds[i + 4]);
            gEffectSoundIds[i + 4] = 0;
        }
    }
}

