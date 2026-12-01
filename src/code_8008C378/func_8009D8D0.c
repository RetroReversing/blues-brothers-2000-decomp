#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80057050 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80195100 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E820 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2F30 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064BF0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A93A0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);

s32 func_800A9350(u32 devAddr, u32 *data) ;
                     
                  
     
                                                    
             
 

/* Writes one 32-bit word to an SI-bus address (through the uncached 0xA0000000 segment) once the serial interface is idle; returns -1 while busy. */ s32 func_8009D8D0(u32 devAddr, u32 data) {
    if (siIsBusy()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}

