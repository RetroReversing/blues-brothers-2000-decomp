#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f64
func_8009A4B8(f64 value, s32 *exp)
{
    f64 frac;

    /* Split value into a fraction in [0.5, 1) and a power of two stored in *exp, keeping the sign. */
    *exp = 0;
    if (value == 0.0)
        return (value);
    frac = (value > 0.0) ? value : -value;
    for ( ; frac >= 1.0; frac *= 0.5)
        ++*exp;
    for ( ; frac < 0.5; frac += frac)
        --*exp;
    return (value > 0.0 ? frac : -frac);
}
