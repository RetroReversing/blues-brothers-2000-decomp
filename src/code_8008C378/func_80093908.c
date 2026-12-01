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

extern uInt inflateCplens[];
extern uInt inflateCplext[];
extern uInt inflateCpdist[];
extern uInt inflateCpdext[];
extern char D_8000A234[];
extern char D_8000A258[];
extern char D_8000A278[];
extern char D_8000A298[];
extern char D_8000A2B4[];
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_BUF_ERROR (-5)
int huftBuild(uIntf *b, uInt n, uInt s, const uIntf *d, const uIntf *e, inflate_huft **t, uIntf *m, z_streamp zs);
int huftFree(inflate_huft *t, z_streamp z);

/* zlib inflate_trees_dynamic: builds the literal/length and distance Huffman tables for a dynamic block, freeing partial tables on error. */ int func_80093908(uInt nLit, uInt nDist, uIntf *lengths, uIntf *bl, uIntf *bd, inflate_huft **tl, inflate_huft **td, z_streamp z)
{
  int err;

  if ((err = huftBuild(lengths, nLit, 257, inflateCplens, inflateCplext, tl, bl, z)) != Z_OK || *bl == 0)
  {
    if (err == Z_DATA_ERROR)
      z->msg = (char*)D_8000A234;
    else if (err != Z_MEM_ERROR)
    {
      huftFree(*tl, z);
      z->msg = (char*)D_8000A258;
      err = Z_DATA_ERROR;
    }
    return err;
  }

  if ((err = huftBuild(lengths + nLit, nDist, 0, inflateCpdist, inflateCpdext, td, bd, z)) != Z_OK || (*bd == 0 && nLit > 257))
  {
    if (err == Z_DATA_ERROR)
      z->msg = (char*)D_8000A278;
    else if (err == Z_BUF_ERROR) {
      huftFree(*td, z);
      z->msg = (char*)D_8000A298;
      err = Z_DATA_ERROR;
    }
    else if (err != Z_MEM_ERROR)
    {
      z->msg = (char*)D_8000A2B4;
      err = Z_DATA_ERROR;
    }
    huftFree(*tl, z);
    return err;
  }

  return Z_OK;
}

