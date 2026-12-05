#include "common.h"

s32 readViBaseCounter();                            /* extern */
s32 readViCounter();                                /* extern */

/* Returns the task pointer when it is ready to run: it is non-null and the VI counter of the
 * current context matches the base context's. Returns 0 otherwise. */
s32 __scTaskReady(s32 task)
{
    s32 baseCounter;

    if (task != 0)
    {
        baseCounter = readViBaseCounter();
        return task & -(baseCounter == readViCounter());
    }
    return 0;
}
