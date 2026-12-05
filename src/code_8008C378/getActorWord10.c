#include "common.h"

/* Returns the word stored at offset 0x10 of the actor. */ int getActorWord10(char *actor) { return *(int *)(actor + (16)); }
