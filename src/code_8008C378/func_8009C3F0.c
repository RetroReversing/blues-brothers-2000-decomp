#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Layouts used by alSynStartVoice (audio synth, libaudio). */
#define AL_EVT_START_VOICE 0xE
#define AL_EVT_TYPE_ADD    3

typedef struct AlEvent { struct AlEvent *next; s32 time; s16 type; s16 vel; s32 param; } AlEvent;
typedef s32 (*AlHandler)(void *self, s32 type, AlEvent *evt);
typedef struct AlOwner { u8 pad00[8]; AlHandler handler; } AlOwner;
typedef struct AlUnit { u8 pad00[0xC]; AlOwner *owner; u8 pad10[0xC8]; s32 timeOffset; } AlUnit;
typedef struct AlVoice { u8 pad00[8]; AlUnit *unit; u8 pad0C[0xE]; s16 vel; } AlVoice;
typedef struct AlSynth { u8 pad00[0x1C]; s32 now; } AlSynth;

void *allocSynParam();

/* Queues a voice start event stamped with the synth time plus the unit's time offset, and hands it to the unit's owner. */
void func_8009C3F0(AlSynth *synth, AlVoice *voice, s32 param) {
    AlEvent *startEvent;
    AlOwner *owner;
    s32 eventTime;

    if (voice->unit != NULL) {
        startEvent = allocSynParam();
        if (startEvent != NULL) {
            eventTime = synth->now + voice->unit->timeOffset;
            startEvent->type = AL_EVT_START_VOICE;
            startEvent->param = param;
            startEvent->next = NULL;
            startEvent->time = eventTime;
            startEvent->vel = voice->vel;
            owner = voice->unit->owner;
            owner->handler(owner, AL_EVT_TYPE_ADD, startEvent);
        }
    }
}
