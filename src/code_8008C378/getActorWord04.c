#include "common.h"

/* Returns the word stored at offset 4 of the actor. */ int getActorWord04(char *actor) { return *(int *)(actor + (4)); }
