#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Sets a bounding box's min and max corners to segStart, then widens the box on each axis to include segEnd. */
void func_80036CF8(f32 *boxMin, f32 *boxMax, f32 *segStart, f32 *segEnd) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;

    temp_fv0 = segStart[0];
    boxMin[0] = temp_fv0;
    boxMax[0] = temp_fv0;
    temp_fv0_2 = segStart[1];
    boxMin[1] = temp_fv0_2;
    boxMax[1] = temp_fv0_2;
    temp_fv0_3 = segStart[2];
    boxMin[2] = temp_fv0_3;
    boxMax[2] = temp_fv0_3;
    { f32 d = boxMin[0]; f32 s = segEnd[0]; if (s < d) { boxMin[0] = s; } }
    { f32 d = boxMin[1]; f32 s = segEnd[1]; if (s < d) { boxMin[1] = s; } }
    { f32 d = boxMin[2]; f32 s = segEnd[2]; if (s < d) { boxMin[2] = s; } }
    { f32 d = boxMax[0]; f32 s = segEnd[0]; if (d < s) { boxMax[0] = s; } }
    { f32 d = boxMax[1]; f32 s = segEnd[1]; if (d < s) { boxMax[1] = s; } }
    { f32 d = boxMax[2]; f32 s = segEnd[2]; if (d < s) { boxMax[2] = s; } }
}
