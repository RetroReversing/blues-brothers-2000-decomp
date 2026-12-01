#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef unsigned char Bytef;
typedef uInt uIntf;
typedef void *voidpf;
typedef voidpf (*alloc_func)(voidpf opaque, uInt items, uInt size);
typedef void (*free_func)(voidpf opaque, voidpf address);
typedef struct z_stream_s {
    Bytef *next_in;
    uInt avail_in;
    uLong total_in;
    Bytef *next_out;
    uInt avail_out;
    uLong total_out;
    char *msg;
    void *state;
    alloc_func zalloc;
    free_func zfree;
    voidpf opaque;
    int data_type;
    uLong adler;
    uLong reserved;
} z_stream;
typedef z_stream *z_streamp;
typedef struct inflate_huft_s inflate_huft;
#define Z_NULL 0
#define Z_OK 0
#define FIXEDH 530

extern int gFixedTablesReady;
extern uInt gFixedLenBits;
extern uInt gFixedDistBits;
extern inflate_huft *gFixedLenTable;
extern inflate_huft *gFixedDistTable;
extern uInt inflateCplens[];
extern uInt inflateCplext[];
extern uInt inflateCpdist[];
extern uInt inflateCpdext[];
voidpf zlibAlloc(voidpf q, uInt n, uInt s);
int huftBuild(uIntf *b, uInt n, uInt s, const uIntf *d, const uIntf *e, inflate_huft **t, uIntf *m, z_streamp zs);

/* Builds the fixed Huffman literal/length and distance tables once, then returns them with their bit widths. */
int func_80093B04(uIntf *lenBits, uIntf *distBits, inflate_huft **lenTable, inflate_huft **distTable)
{
  if (!gFixedTablesReady)
  {
    int k;
    unsigned c[288];
    z_stream z;
    int opaque = FIXEDH;

    z.zalloc = zlibAlloc;
    z.zfree = Z_NULL;
    z.opaque = (voidpf)&opaque;

    for (k = 0; k < 144; k++)
      c[k] = 8;
    for (; k < 256; k++)
      c[k] = 9;
    for (; k < 280; k++)
      c[k] = 7;
    for (; k < 288; k++)
      c[k] = 8;
    gFixedLenBits = 7;
    huftBuild(c, 288, 257, inflateCplens, inflateCplext, &gFixedLenTable, &gFixedLenBits, &z);

    for (k = 0; k < 30; k++)
      c[k] = 5;
    gFixedDistBits = 5;
    huftBuild(c, 30, 0, inflateCpdist, inflateCpdext, &gFixedDistTable, &gFixedDistBits, &z);

    gFixedTablesReady = 1;
  }
  *lenBits = gFixedLenBits;
  *distBits = gFixedDistBits;
  *lenTable = gFixedLenTable;
  *distTable = gFixedDistTable;
  return Z_OK;
}

