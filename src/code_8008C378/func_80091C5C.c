#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef uInt uIntf;

typedef struct z_stream_s {
    Bytef *next_in;
    uInt avail_in;
    uLong total_in;
    Bytef *next_out;
    uInt avail_out;
    uLong total_out;
    char *msg;
    void *state;
    void *(*zalloc)(void *, uInt, uInt);
    void (*zfree)(void *, void *);
    void *opaque;
} z_stream;
typedef z_stream *z_streamp;

typedef struct inflate_huft_s inflate_huft;
struct inflate_huft_s {
    union {
        struct {
            Byte Exop;
            Byte Bits;
        } what;
        Bytef *pad;
    } word;
    union {
        uInt Base;
        inflate_huft *Next;
    } more;
};

typedef struct inflate_codes_state inflate_codes_statef;

typedef enum {
    TYPE, LENS, STORED, TABLE, BTREE, DTREE, CODES, DRY, DONE, BAD
} inflate_block_mode;

typedef struct inflate_blocks_state {
    inflate_block_mode mode;
    union {
        uInt left;
        struct {
            uInt table;
            uInt index;
            uIntf *blens;
            uInt bb;
            inflate_huft *tb;
        } trees;
        struct {
            inflate_huft *tl;
            inflate_huft *td;
            inflate_codes_statef *codes;
        } decode;
    } sub;
    uInt last;
    uInt bitk;
    uLong bitb;
    Bytef *window;
    Bytef *end;
    Bytef *read;
    Bytef *write;
} inflate_blocks_statef;

#define Z_OK 0
#define Z_STREAM_END 1
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_NULL 0

extern uInt D_800BA950[];
#define inflate_mask D_800BA950
extern uInt D_80009E80[];
#define border D_80009E80
extern char D_80009ECC[];
extern char D_80009EE0[];
extern char D_80009F00[];
extern char D_80009F24[];

void inflateNop(void);
int inflateBlocksFlush(inflate_blocks_statef *, z_streamp, int);
int inflateCodes(inflate_blocks_statef *, z_streamp, int);
inflate_codes_statef *allocHuftEntry(uInt, uInt, inflate_huft *, inflate_huft *, z_streamp);
void inflateCodesFree(inflate_codes_statef *, z_streamp);
int huftFree(inflate_huft *, z_streamp);
int buildCodeLengthTree(uIntf *, uIntf *, inflate_huft **, z_streamp);
int inflateTreesDynamic(uInt, uInt, uIntf *, uIntf *, uIntf *, inflate_huft **, inflate_huft **, z_streamp);
int getFixedInflateTables(uIntf *, uIntf *, inflate_huft **, inflate_huft **);
void *memcpy(void *, const void *, uInt);
#define inflate_flush inflateBlocksFlush
#define inflate_codes inflateCodes
#define inflate_codes_new allocHuftEntry
#define inflate_codes_free inflateCodesFree
#define inflate_trees_free huftFree
#define inflate_trees_bits buildCodeLengthTree
#define inflate_trees_dynamic inflateTreesDynamic
#define inflate_trees_fixed getFixedInflateTables
#define zmemcpy memcpy
#define ZALLOC(z, items, size) (*((z)->zalloc))((z)->opaque, (items), (size))
#define ZFREE(z, addr) (*((z)->zfree))((z)->opaque, (void *)(addr))

#define UPDBITS {state->bitb=bitBuf;state->bitk=bitCount;}
#define UPDIN {stream->avail_in=availIn;stream->total_in+=inPtr-stream->next_in;stream->next_in=inPtr;}
#define UPDOUT {state->write=outPtr;}
#define UPDATE {UPDBITS UPDIN UPDOUT}
#define LEAVE {UPDATE return inflate_flush(state,stream,ret);}
#define LOADIN {inPtr=stream->next_in;availIn=stream->avail_in;bitBuf=state->bitb;bitCount=state->bitk;}
#define NEEDBYTE {if(availIn)ret=Z_OK;else LEAVE}
#define NEXTBYTE (availIn--,*inPtr++)
#define NEEDBITS(j) {while(bitCount<(j)){NEEDBYTE;bitBuf|=((uLong)NEXTBYTE)<<bitCount;bitCount+=8;}}
#define DUMPBITS(j) {bitBuf>>=(j);bitCount-=(j);}
#define WAVAIL (uInt)(outPtr<state->read?state->read-outPtr-1:state->end-outPtr)
#define LOADOUT {outPtr=state->write;outAvail=(uInt)WAVAIL;}
#define WRAP {if(outPtr==state->end&&state->read!=state->window){outPtr=state->window;outAvail=(uInt)WAVAIL;}}
#define FLUSH {UPDOUT ret=inflate_flush(state,stream,ret); LOADOUT}
#define NEEDOUT {if(outAvail==0){WRAP if(outAvail==0){FLUSH WRAP if(outAvail==0) LEAVE}}ret=Z_OK;}
#define LOAD {LOADIN LOADOUT}

/* Inflates DEFLATE blocks from the input into the sliding window: stored, fixed and dynamic Huffman blocks (zlib inflate_blocks state machine). */ int func_80091C5C(inflate_blocks_statef *state, z_streamp stream, int ret) {
    uInt tmp;
    uLong bitBuf;
    uInt bitCount;
    Bytef *inPtr;
    uInt availIn;
    Bytef *outPtr;
    uInt outAvail;

    LOAD

    while (1) {
        inflateNop();
        switch (state->mode) {
        case TYPE:
            NEEDBITS(3)
            tmp = (uInt)bitBuf & 7;
            state->last = tmp & 1;
            switch (tmp >> 1) {
            case 0:
                DUMPBITS(3)
                tmp = bitCount & 7;
                DUMPBITS(tmp)
                state->mode = LENS;
                break;
            case 1:
                {
                    uInt litLenBits, distBits;
                    inflate_huft *litLenTree, *distTree;

                    inflateNop();
                    inflate_trees_fixed(&litLenBits, &distBits, &litLenTree, &distTree);
                    state->sub.decode.codes = inflate_codes_new(litLenBits, distBits, litLenTree, distTree, stream);
                    if (state->sub.decode.codes == Z_NULL) {
                        ret = Z_MEM_ERROR;
                        LEAVE
                    }
                    state->sub.decode.tl = Z_NULL;
                    state->sub.decode.td = Z_NULL;
                }
                DUMPBITS(3)
                state->mode = CODES;
                break;
            case 2:
                DUMPBITS(3)
                state->mode = TABLE;
                break;
            case 3:
                DUMPBITS(3)
                state->mode = BAD;
                stream->msg = D_80009ECC;
                ret = Z_DATA_ERROR;
                LEAVE
            }
            break;
        case LENS:
            NEEDBITS(32)
            if ((((~bitBuf) >> 16) & 0xffff) != (bitBuf & 0xffff)) {
                state->mode = BAD;
                stream->msg = D_80009EE0;
                ret = Z_DATA_ERROR;
                LEAVE
            }
            state->sub.left = (uInt)bitBuf & 0xffff;
            bitBuf = bitCount = 0;
            state->mode = state->sub.left ? STORED : (state->last ? DRY : TYPE);
            break;
        case STORED:
            if (availIn == 0)
                LEAVE
            NEEDOUT
            tmp = state->sub.left;
            if (tmp > availIn) tmp = availIn;
            if (tmp > outAvail) tmp = outAvail;
            zmemcpy(outPtr, inPtr, tmp);
            inPtr += tmp;  availIn -= tmp;
            outPtr += tmp;  outAvail -= tmp;
            if ((state->sub.left -= tmp) != 0)
                break;
            state->mode = state->last ? DRY : TYPE;
            break;
        case TABLE:
            NEEDBITS(14)
            state->sub.trees.table = tmp = (uInt)bitBuf & 0x3fff;
            if ((tmp & 0x1f) > 29 || ((tmp >> 5) & 0x1f) > 29) {
                state->mode = BAD;
                stream->msg = D_80009F00;
                ret = Z_DATA_ERROR;
                LEAVE
            }
            tmp = 258 + (tmp & 0x1f) + ((tmp >> 5) & 0x1f);
            if ((state->sub.trees.blens = (uIntf *)ZALLOC(stream, tmp, sizeof(uInt))) == Z_NULL) {
                ret = Z_MEM_ERROR;
                LEAVE
            }
            DUMPBITS(14)
            state->sub.trees.index = 0;
            state->mode = BTREE;
        case BTREE:
            while (state->sub.trees.index < 4 + (state->sub.trees.table >> 10)) {
                NEEDBITS(3)
                {
                    uInt idx = state->sub.trees.index;
                    uInt c = border[idx];
                    state->sub.trees.index = idx + 1;
                    state->sub.trees.blens[c] = (uInt)bitBuf & 7;
                }
                DUMPBITS(3)
            }
            while (state->sub.trees.index < 19)
                {
                    uInt idx = state->sub.trees.index;
                    uInt c = border[idx];
                    state->sub.trees.index = idx + 1;
                    state->sub.trees.blens[c] = 0;
                }
            state->sub.trees.bb = 7;
            inflateNop();
            tmp = inflate_trees_bits(state->sub.trees.blens, &state->sub.trees.bb, &state->sub.trees.tb, stream);
            if (tmp != Z_OK) {
                ZFREE(stream, state->sub.trees.blens);
                ret = tmp;
                if (ret == Z_DATA_ERROR)
                    state->mode = BAD;
                LEAVE
            }
            state->sub.trees.index = 0;
            state->mode = DTREE;
        case DTREE:
            while (tmp = state->sub.trees.table,
                   state->sub.trees.index < 258 + (tmp & 0x1f) + ((tmp >> 5) & 0x1f)) {
                inflate_huft *entry;
                uInt idx, extra, c;

                tmp = state->sub.trees.bb;
                NEEDBITS(tmp)
                entry = state->sub.trees.tb + ((uInt)bitBuf & inflate_mask[tmp]);
                tmp = entry->word.what.Bits;
                c = entry->more.Base;
                if (c < 16) {
                    DUMPBITS(tmp)
                    state->sub.trees.blens[state->sub.trees.index++] = c;
                } else {
                    idx = c == 18 ? 7 : c - 14;
                    extra = c == 18 ? 11 : 3;
                    NEEDBITS(tmp + idx)
                    DUMPBITS(tmp)
                    extra += (uInt)bitBuf & inflate_mask[idx];
                    DUMPBITS(idx)
                    idx = state->sub.trees.index;
                    tmp = state->sub.trees.table;
                    if (idx + extra > 258 + (tmp & 0x1f) + ((tmp >> 5) & 0x1f) ||
                        (c == 16 && idx < 1)) {
                        inflateNop();
                        inflate_trees_free(state->sub.trees.tb, stream);
                        ZFREE(stream, state->sub.trees.blens);
                        state->mode = BAD;
                        stream->msg = D_80009F24;
                        ret = Z_DATA_ERROR;
                        LEAVE
                    }
                    c = c == 16 ? state->sub.trees.blens[idx - 1] : 0;
                    do {
                        state->sub.trees.blens[idx++] = c;
                    } while (--extra);
                    state->sub.trees.index = idx;
                }
            }
            inflateNop();
            inflate_trees_free(state->sub.trees.tb, stream);
            state->sub.trees.tb = Z_NULL;
            {
                uInt litLenBits, distBits;
                inflate_huft *litLenTree, *distTree;
                inflate_codes_statef *c;

                litLenBits = 9;
                distBits = 6;
                tmp = state->sub.trees.table;
                inflateNop();
                tmp = inflate_trees_dynamic(257 + (tmp & 0x1f), 1 + ((tmp >> 5) & 0x1f),
                                            state->sub.trees.blens, &litLenBits, &distBits, &litLenTree, &distTree, stream);
                ZFREE(stream, state->sub.trees.blens);
                if (tmp != Z_OK) {
                    if (tmp == (uInt)Z_DATA_ERROR)
                        state->mode = BAD;
                    ret = tmp;
                    LEAVE
                }
                if ((c = inflate_codes_new(litLenBits, distBits, litLenTree, distTree, stream)) == Z_NULL) {
                    inflate_trees_free(distTree, stream);
                    inflate_trees_free(litLenTree, stream);
                    ret = Z_MEM_ERROR;
                    LEAVE
                }
                state->sub.decode.codes = c;
                state->sub.decode.tl = litLenTree;
                state->sub.decode.td = distTree;
            }
            state->mode = CODES;
        case CODES:
            UPDATE
            if ((ret = inflate_codes(state, stream, ret)) != Z_STREAM_END)
                return inflate_flush(state, stream, ret);
            ret = Z_OK;
            inflateNop();
            inflate_codes_free(state->sub.decode.codes, stream);
            inflate_trees_free(state->sub.decode.td, stream);
            inflate_trees_free(state->sub.decode.tl, stream);
            LOAD
            if (!state->last) {
                state->mode = TYPE;
                break;
            }
            if (bitCount > 7) {
                bitCount -= 8;
                availIn++;
                inPtr--;
            }
            state->mode = DRY;
        case DRY:
            FLUSH
            if (state->read != state->write)
                LEAVE
            state->mode = DONE;
        case DONE:
            ret = Z_STREAM_END;
            LEAVE
        case BAD:
            ret = Z_DATA_ERROR;
            LEAVE
        default:
            ret = Z_STREAM_ERROR;
            LEAVE
        }
    }
}
