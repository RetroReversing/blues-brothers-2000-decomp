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
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 isEntryDisabled(s32);                             /* extern */
void *spawnSoundEffectActor();                        /* extern */
void *spawnWaveText(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern M2C_UNK drawStatusScreen;
extern M2C_UNK positionWaveTextAndDraw;
extern M2C_UNK drawItemPanel;
extern M2C_UNK updateTimedButtonFade;
extern M2C_UNK updateOptionMenu;
extern M2C_UNK updateMenuPanel;

/* Spawns the menu panels for the current entry: the item panel and option menu when the menu is closed, or the status screen while the camera rig's menu flag is set. */ void func_8006F944(void) {
    s32 entryId;
    void *panel;
    void *subPanel;
    
    

    if (M2C_FIELD(gGameState, s32 *, 0xBC) == 0) {
        if (M2C_FIELD(gCameraRig, s32 *, 0x74) != 0) {
            M2C_FIELD(spawnSoundEffectActor(), M2C_UNK **, 0x98) = &updateOptionMenu;
            if (isEntryDisabled(M2C_FIELD(gGameState, s32 *, 0xBC)) != 0) {
                M2C_FIELD(spawnWaveText(0x87, 0, -0x78, 0x19C, 0x20), M2C_UNK **, 0x98) = &positionWaveTextAndDraw;
            }
        } else {
            panel = spawnSoundEffectActor();
            M2C_FIELD(panel, M2C_UNK **, 0x98) = &drawItemPanel;
            M2C_FIELD(panel, s32 *, 0x6C) = 1;
            subPanel = spawnSoundEffectActor(panel);
            M2C_FIELD(subPanel, M2C_UNK **, 0x98) = &updateTimedButtonFade;
            M2C_FIELD(subPanel, s32 *, 0x64) = 0x96;
            entryId = M2C_FIELD(gGameState, s32 *, 0xBC);
            goto block_8;
        }
    } else {
        if (M2C_FIELD(gCameraRig, s32 *, 0x74) != 0) {
            panel = spawnSoundEffectActor();
            M2C_FIELD(panel, M2C_UNK **, 0x9C) = &updateMenuPanel;
            M2C_FIELD(panel, M2C_UNK **, 0x98) = &drawStatusScreen;
            return;
        }
        subPanel = spawnSoundEffectActor();
        M2C_FIELD(subPanel, M2C_UNK **, 0x98) = &drawItemPanel;
        M2C_FIELD(subPanel, s32 *, 0x6C) = 1;
        M2C_FIELD(spawnSoundEffectActor(subPanel), M2C_UNK **, 0x98) = &updateOptionMenu;
        entryId = M2C_FIELD(gGameState, s32 *, 0xBC);
block_8:
        if (isEntryDisabled(entryId) != 0) {
            spawnWaveText(0x87, 0, -0x78, 0x19C, 0x20);
        }
    }
}

