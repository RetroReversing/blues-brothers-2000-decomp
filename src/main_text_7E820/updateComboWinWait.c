#include "common.h"

typedef struct Obj85b {
    u8 pad0[0x68];
    s32 x68;
    u8 pad6C[0x30];
    void *x9C;
} Obj85b;
s32 tickActorTimerExpired(Obj85b *);
void comboBeatUpdate(void);
extern Obj85b *gComboObj;

/* Waits for the win timer on actor; when it expires, hands the actor to comboBeatUpdate and sets gComboObj's state to 0xE. */ void updateComboWinWait(Obj85b *actor) {
    if (tickActorTimerExpired(actor) != 0) {
        actor->x9C = comboBeatUpdate;
        gComboObj->x68 = 0xE;
    }
}
