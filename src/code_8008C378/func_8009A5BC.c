#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to computeRampRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_8000A7D0,D_8000A7D8,D_8000A7E0,D_8000A7E8,D_8000A7F0,D_8000A7F8,D_8000A800,D_8000A808,D_8000A810,D_8000A818;
extern double D_8000A790[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_8000A7E0; absvalue *= D_8000A7E8) ++*(eptr); for (; absvalue < D_8000A7F0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 func_8009A5BC(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exp2; s32 power; s16 whole;
rate_steps=D_8000A7D0/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_8000A7D0)endVal=D_8000A7D0;
if(startVal<=0.0)startVal=D_8000A7D0;
__builtin_memcpy(tab,D_8000A790,64);
power=(s32)(rate_steps*D_8000A7D8);mant=FREXP(endVal/startVal,&exp2);
y=(tab[(s32)(mant*D_8000A7F8)-8]+(double)exp2)*D_8000A800/D_8000A808;z=D_8000A810;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*D_8000A818);return whole;
}

