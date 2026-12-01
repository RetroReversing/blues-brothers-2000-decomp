#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Vtx16 {
    s16 x;
    s16 y;
    s16 z;
    char pad[10];
} Vtx16;

typedef struct Tri {
    u16 v[3];
    u8 flags;
    u8 x7;
} Tri;

typedef struct {
    u8 pad0[8];
    s16 val;
    u8 padA[2];
} Mat;

typedef struct {
    u8 pad0[0x18];
    Mat *mats;
    Vtx16 *verts;
    u8 *cmds;
} Model;

void setupCollisionTri(Vtx16 *verts, s32 *idx, s8 *box, Tri *tri);
void debugPrintf(const char *);
extern s32 gLastMatValue;

/* Walks the collision display list of model m and emits one collision triangle per face command into tri, using box for each face. */
void func_80048D08(Model *m, s8 (*box)[4], Tri *tri)
{
    u8 *cmd;
    Mat *mats;
    s32 base;
    s32 vtxCount;
    s32 triIdx[3];
    u16 packed;

    base = 0;
    vtxCount = 0;
    cmd = m->cmds;
    mats = m->mats;
    while (*cmd != 0xFF) {
        switch (*cmd) {
        case 0:
            cmd += 3;
            break;
        case 1:
            base += vtxCount;
            vtxCount = cmd[1] & 0x3F;
            cmd += 2;
            break;
        case 2:
        case 3:
            cmd += 6;
            break;
        case 4:
            packed = (cmd[1] << 8) | cmd[2];
            triIdx[0] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[1] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[2] = (packed & 0x1F) + base;
            setupCollisionTri(m->verts, triIdx, *box++, tri++);
            cmd += 3;
            break;
        case 5:
            packed = cmd[2] | (cmd[1] << 8);
            triIdx[0] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[1] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[2] = (packed & 0x1F) + base;
            setupCollisionTri(m->verts, triIdx, *box++, tri++);
            packed = cmd[4] | (cmd[3] << 8);
            triIdx[0] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[1] = (packed & 0x1F) + base;
            packed >>= 5;
            triIdx[2] = (packed & 0x1F) + base;
            setupCollisionTri(m->verts, triIdx, *box++, tri++);
            cmd += 5;
            break;
        case 6:
            packed = cmd[2];
            gLastMatValue = packed;
            gLastMatValue = mats[packed].val;
            cmd += 8;
            break;
        default:
            debugPrintf("RSP decode error");
            break;
        }
    }
}
