#include "common.h"

s32 debugPrintf();
/* Debug log wrapper: forwards its format string and arguments to debugPrintf. */ void debugLog(s32 format, ...)
{
  debugPrintf();
}
