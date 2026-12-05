#include "common_local_source_158913790116.h"

extern char gPlayerActor[];
s32 chaserBeginChase(s32);

/* Starts the chaser chase, passing the first word of the player actor. */
void beginPlayerChase(void)
{
    chaserBeginChase(*(s32 *)((u8 *)&gPlayerActor));
}
