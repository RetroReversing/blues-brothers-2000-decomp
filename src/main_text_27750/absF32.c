#include "common.h"

/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
/* Returns the absolute value of a float. */ f32 absF32(f32 value) {
    if ((f64) value < 0.0) {
        return -value;
    }
    return value;
}
