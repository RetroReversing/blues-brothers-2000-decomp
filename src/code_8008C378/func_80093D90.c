#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef unsigned char Bytef;
typedef uLong (*check_func)(uLong check, const Bytef *buf, uInt len);
typedef struct z_stream_s {
    Bytef *next_in;
    uInt avail_in;
    uLong total_in;
    Bytef *next_out;
    uInt avail_out;
    uLong total_out;
    char *msg;
    void *state;
    void *zalloc;
    void *zfree;
    void *opaque;
    int data_type;
    uLong adler;
    uLong reserved;
} z_stream;
typedef z_stream *z_streamp;
typedef struct inflate_blocks_state {
    int mode;
    uInt sub[4];
    uInt last;
    uInt bitk;
    uLong bitb;
    void *hufts;
    Bytef *window;
    Bytef *end;
    Bytef *read;
    Bytef *write;
    check_func checkfn;
    uLong check;
} inflate_blocks_statef;
void *memcpy(void *, const void *, unsigned int);
#define zmemcpy memcpy
#define Z_OK 0
#define Z_BUF_ERROR (-5)
#define Z_NULL 0

/* Copies decoded window bytes to the output stream (wrapping at the window end) and updates the running check value. */ int func_80093D90(inflate_blocks_statef *blocks, z_streamp stream, int ret)
{
  uInt count;
  Bytef *out;
  Bytef *src;

  out = stream->next_out;
  src = blocks->read;

  count = (uInt)((src <= blocks->write ? blocks->write : blocks->end) - src);
  if (count > stream->avail_out) count = stream->avail_out;
  if (count && ret == Z_BUF_ERROR) ret = Z_OK;

  stream->avail_out -= count;
  stream->total_out += count;

  if (blocks->checkfn != Z_NULL)
    stream->adler = blocks->check = (*blocks->checkfn)(blocks->check, src, count);

  zmemcpy(out, src, count);
  out += count;
  src += count;

  if (src == blocks->end)
  {
    src = blocks->window;
    if (blocks->write == blocks->end)
      blocks->write = blocks->window;

    count = (uInt)(blocks->write - src);
    if (count > stream->avail_out) count = stream->avail_out;
    if (count && ret == Z_BUF_ERROR) ret = Z_OK;

    stream->avail_out -= count;
    stream->total_out += count;

    if (blocks->checkfn != Z_NULL)
      stream->adler = blocks->check = (*blocks->checkfn)(blocks->check, src, count);

    zmemcpy(out, src, count);
    out += count;
    src += count;
  }

  stream->next_out = out;
  blocks->read = src;

  return ret;
}

