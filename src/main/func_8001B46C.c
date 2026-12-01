#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gMarcoFlags;
void spinYawByCamSpeed(void *a);
f32 getCameraTargetDist(void *a, f32 b, s32 c);
void playerDeathBurst(void);
void playSpatialSound(s32 a, s32 b, void *c);

/* Spins a collectible; once the camera target is near, plays its sound, sets its flag bit and runs its collect callback. */
void func_8001B46C(void *obj) {
    s32 sfxId;
    void (*onCollect)(void *);
    int temp;

    if (((gMarcoFlags >> *(s32 *) ((char *) obj + 0x70)) & 1) != 0) {
        ((void (*)(void *)) *(void **) ((char *) obj + 0xA0))(obj);
        return;
    }
    spinYawByCamSpeed(obj);
    if ((s32) getCameraTargetDist(obj, 100.0f, 0) >= 100) {
        return;
    }
    switch (*(s32 *) ((char *) obj + 0x70)) {
    case 0:
        sfxId = 0xBC;
        break;
    case 1:
        sfxId = 0xBD;
        break;
    case 2:
        sfxId = 0xDB;
        break;
    case 3:
        sfxId = 0xBE;
        break;
    default:
        sfxId = 0x15;
        break;
    }
    playerDeathBurst();
    playSpatialSound(sfxId, 0x3E8, obj);
    onCollect = *(void (**)(void *)) ((char *) obj + 0xA0);
    gMarcoFlags |= 1 << *(s32 *) ((char *) obj + 0x70);
    onCollect(obj);
}

