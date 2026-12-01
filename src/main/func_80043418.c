#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct AnimActor { char pad0[0xD0]; s32 animId; s32 animParam; char pad1[4]; f32 y; void *decoder; } AnimActor;
typedef struct AnimDecoderObj { char pad[0x1C]; f32 y; } AnimDecoderObj;
s32 getAnimSlotAsset(s32);
s32 initAnimDecoder(void *, s32);
s32 animSampleKeys(void *, f32);

/* Switches the actor to animation animId. With no decoder yet, it only records the id. Otherwise, on a change, it re-initialises the decoder, samples it at the current height and stores the new height. */
void func_80043418(AnimActor *actor, s32 animId, s32 animParam) {
    s32 animData;
    f32 startY;
    f32 endY;
    void *decoder;

    animData = getAnimSlotAsset(animId);
    decoder = actor->decoder;
    if (decoder == NULL) {
        actor->animId = animId;
        return;
    }
    if (animId != actor->animId) {
        actor->animParam = animParam;
        startY = ((AnimDecoderObj *)decoder)->y;
        initAnimDecoder(decoder, animData);
        animSampleKeys(decoder, startY);
        endY = ((AnimDecoderObj *)decoder)->y;
        actor->animId = animId;
        actor->y = endY;
    }
}
