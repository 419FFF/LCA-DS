/* 10 functions from 0x0201D5B8 to 0x0201E544 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02078e18;
extern u32 data_0208b288;
extern u8 data_0208b294[16];
typedef struct { s32 x, y, z; } Vec3;
typedef struct { u8 threshold; u8 id; } Params;
s32 func_02012624(s32);
void func_02033908(void *, u8);

extern u32 data_02079884[];

/* two tile map entries at once: tile numbers and flips kept, the 10 low bits looked up */
#define REMAP(p)                                                        \
    (p) = ((p) & 0xfc00fc00) | (table[(u16)((p) & 0x3ff03ff)] +         \
                                (table[((p) & 0x3ff03ff) >> 16] << 16))
static inline u32 RemapEntries(u32 p, u16 *table)
{
    u32 idx = p & 0x3ff03ff;
    p &= 0xfc00fc00;
    p |= table[(u16)idx] + (table[idx >> 16] << 16);
    return p;
}
static inline void CopyRows(u32 *out, u32 *src, s32 row, s32 rowEnd, s32 colStart, s32 colEnd,
                            s32 srcSkip, s32 dstSkip, u32 remap, u16 *table)
{
    s32 col;

    if (remap) {
        for (; row < rowEnd; row++) {
            for (col = colStart; col < colEnd; col++) {
                u32 p = *src++;
                REMAP(p);
                *out++ = p;
            }
            src += srcSkip;
            out += dstSkip;
        }
    } else {
        for (; row < rowEnd; row++) {
            for (col = colStart; col < colEnd; col++) {
                *out++ = *src++;
            }
            src += srcSkip;
            out += dstSkip;
        }
    }
}
#define REMAP_ENTRIES(p)                                                \
    {                                                                   \
        u32 idx = (p) & idxMask;                                        \
        (p) &= flipMask;                                                \
        (p) |= table[(u16)idx] + (table[idx >> 16] << 16);              \
    }
#define COPY_ROWS(src)                                                  \
      if (remap) {                                                      \
          for (; row < rowEnd; row++) {                                 \
              for (col = colStart; col < colEnd; col++) {               \
                  u32 p = *(src)++;                                     \
                  REMAP_ENTRIES(p);                                     \
                  *out++ = p;                                           \
              }                                                         \
              (src) += srcSkip;                                         \
              out += dstSkip;                                           \
          }                                                             \
      } else {                                                          \
          for (; row < rowEnd; row++) {                                 \
              for (col = colStart; col < colEnd; col++) {               \
                  *out++ = *(src)++;                                    \
              }                                                         \
              (src) += srcSkip;                                         \
              out += dstSkip;                                           \
          }                                                             \
      }
#define COPY_ROWS_B(src)                                                \
    if (remap) {                                                        \
                  for (; row < rowEnd; row++) {                                   \
              for (col = colStart; col < colEnd; col++) {                 \
                  u32 p = *(src)++;                                       \
                  REMAP(p);                                               \
                  *out++ = p;                                             \
              }                                                           \
              (src) += srcSkip;                                           \
              out += dstSkip;                                             \
          }                                                               \
      } else {                                                            \
          for (; row < rowEnd; row++) {                                   \
            for (col = colStart; col < colEnd; col++) {                 \
                *out++ = *(src)++;                                      \
            }                                                           \
            (src) += srcSkip;                                           \
            out += dstSkip;                                             \
        }                                                               \
    }
#define COPY_LOOPS(src, KEEP, PUT)                                          \
    if (remap) {                                                            \
        for (; row < rowEnd; row++) {                                       \
            for (col = colStart; col < colEnd; col++) {                     \
                KEEP(src);                                                  \
            }                                                               \
            (src) += srcSkip;                                               \
            out += dstSkip;                                                 \
        }                                                                   \
    } else {                                                                \
        for (; row < rowEnd; row++) {                                       \
            for (col = colStart; col < colEnd; col++) {                     \
                PUT(src);                                                   \
            }                                                               \
            (src) += srcSkip;                                               \
            out += dstSkip;                                                 \
        }                                                                   \
    }
#define PUT_PLAIN(src) *out++ = *(src)++
#define PUT_ENTRY(src) entry = *(src)++; *out++ = entry
#define KEEP_ENTRY(src) entry = *(src)++; REMAP(entry); *out++ = entry
#define REMAP2(p)                                                           \
    {                                                                       \
        u32 flip = (p) & 0xfc00fc00;                                        \
        u32 idx = (p) & 0x3ff03ff;                                          \
        u16 lo = idx;                                                       \
        u16 hi = idx >> 16;                                                 \
        (p) = flip | (table[lo] + (table[hi] << 16));                       \
    }
#define KEEP_LOHI(src) { u32 p = *(src)++; REMAP2(p); *out++ = p; }
#define KEEP_OUT(src) *out = *(src)++; REMAP(*out); out++
#define COPY_ONE(src)                                                       \
    for (; row < rowEnd; row++) {                                           \
        for (col = colStart; col < colEnd; col++) {                         \
            u32 p = *(src)++;                                               \
            if (remap) {                                                    \
                REMAP(p);                                                   \
            }                                                               \
            *out++ = p;                                                     \
        }                                                                   \
        (src) += srcSkip;                                                   \
        out += dstSkip;                                                     \
    }
/* COPY_ROWS_B with its own column counters */
#define COPY_TILE(src)                                                      \
    if (remap) {                                                            \
        s32 col;                                                            \
        for (; row < rowEnd; row++) {                                       \
            for (col = colStart; col < colEnd; col++) {                     \
                u32 p = *(src)++;                                           \
                REMAP(p);                                                   \
                *out++ = p;                                                 \
            }                                                               \
            (src) += srcSkip;                                               \
            out += dstSkip;                                                 \
        }                                                                   \
    } else {                                                                \
        s32 col;                                                            \
        for (; row < rowEnd; row++) {                                       \
            for (col = colStart; col < colEnd; col++) {                     \
                *out++ = *(src)++;                                          \
            }                                                               \
            (src) += srcSkip;                                               \
            out += dstSkip;                                                 \
        }                                                                   \
    }
#pragma opt_lifetimes on
void func_0201d5b8(u16 *dst, u16 *map, s32 x, s32 y, s32 stride, u16 *table, s32 line)
{
    u8 *base;
    u32 *tiles;
    u32 *cell;
    s32 halfStride;
    s32 i;
    s32 yOfs;
    s32 xOfs;
    s32 colStart;
    s32 srcSkip;
    u32 remap;
    s32 dstSkip;
    u16 count;
    s32 h;
    s32 k;
    u16 n;
    s32 rowEnd;
    s32 row;
    s32 colEnd;
    u32 *out;
    u8 *in;
    u16 tile;
    u16 *o;
    s32 width;
    s32 height;
    s32 tileY;
    s32 gap;

    width = map[0];
    height = map[1];
    gap = stride - 8;
    base = (u8 *)(map + 4);
    height = width * height * 4;
    tiles = (u32 *)(base + height);
    halfStride = stride / 2;
    tileY = y & 7;
    y /= 8;
    yOfs = -tileY;
    dst -= (x & 7) + tileY * stride;
    y *= width;
    y += x / 8;
    cell = (u32 *)base + y;
    k = line * 8;
    yOfs += k;
    dst += stride * k;
    cell += line * width;
    xOfs = -(x & 7);

    for (i = 0; i < 6; i++) {
        u32 entry;
        row = 0;
        colStart = 0;
        srcSkip = 0;
        entry = *cell;
        out = (u32 *)dst;
        rowEnd = 8;
        colEnd = 4;
        dstSkip = gap / 2;
        remap = entry & 0x800000;
        if (table == 0) {
            remap = 0;
        }
        if (yOfs < 0) {
            row = -yOfs;
            out += row * halfStride;
        }
        if (yOfs + 8 > 32) {
            rowEnd -= yOfs + 8 - 32;
        }
        if (xOfs < 0) {
            colStart = -xOfs / 2;
            dstSkip += colStart;
            out += colStart;
            srcSkip = colStart;
        }
        if (xOfs + 8 > 39) {
            colEnd -= (xOfs + 8 - 39) / 2;
            srcSkip = 4 - (colEnd - colStart);
            dstSkip += srcSkip;
        }
        if (entry & 0xff000000) {
            u32 bank = (entry & ~0x800000) >> 24;
            if (bank == 0xff) {
                s32 col;
                u16 lo = entry;
                u32 fill = lo + (lo << 16);
                if (fill != 0) {
                    if (remap) {
                        REMAP(fill);
                    }
                    for (; row < rowEnd; row++) {
                        for (col = colStart; col < colEnd; col++) {
                            *out++ = fill;
                        }
                        out += dstSkip;
                    }
                }
            } else {
                u32 *src = tiles + (bank - 1) * 32;
                src += colStart + row * 8 / 2;
                COPY_TILE(src);
            }
        } else {
            u16 type;
            u32 *src;
            in = base + (entry & ~0x800000);
            type = *(u16 *)in;
            count = type >> 8;
            type = type & 0xff;
            in += 2;

            if (type == 0) {
                u32 *src = (u32 *)(in + 2);
                src += colStart + row * 8 / 2;
                COPY_TILE(src);
            } else if (type == 2) {
                u8 op;
                u8 left;
                u16 tile;
                o = (u16 *)data_02079884;
                op = *in;
                in++;
                while (op != 0) {
                    left = *in;
                    if (op == 1) {
                        tile = *(u16 *)(in + 1);
                        in += 3;
                        while (left != 0) {
                            *o++ = tile;
                            left--;
                        }
                    } else {
                        in++;
                        while (left != 0) {
                            *o++ = *(u16 *)in;
                            in += 2;
                            left--;
                        }
                    }
                    op = *in++;
                }
                src = data_02079884 + (colStart + row * 8 / 2);
                COPY_TILE(src);
            } else if (type == 1) {
                {
                    u32 pair = *(u16 *)in;
                    u32 fill = pair + (pair << 16);
                    s32 j;
                    u32 *buf = data_02079884;
                    in += 2;
                    for (j = 0; j < 16; j++) {
                        *buf++ = fill;
                        *buf++ = fill;
                    }
                }
                for (n = count & 0x7f; n != 0; n--) {
                    s32 pos = in[0];
                    s32 size = in[1];
                    tile = *(u16 *)(in + 2);
                    in += 4;
                    if (pos & 0x80) {
                        u16 *o;
                        s32 w;
                        s32 skip;
                        u16 c;
                        s32 k;
                        o = (u16 *)data_02079884 + (pos & 0x3f);
                        h = (size >> 4) & 0xf;
                        w = size & 0xf;
                        skip = 8 - w;
                        for (k = 0; k < h; k++) {
                            for (c = 0; c < w; c++) {
                                *o++ = tile;
                            }
                            o += skip;
                        }
                    } else {
                        u16 *o;
                        s32 w;
                        s32 skip;
                        u16 c;
                        h = size >> 4;
                        h &= 0xf;
                        o = (u16 *)data_02079884 + (pos & 0x3f);
                        w = size & 0xf;
                        skip = 8 - w;
                        for (k = 0; k < h; k++) {
                            for (c = 0; c < w; c++) {
                                *o++ = tile + c;
                            }
                            tile += 0x20;
                            o += skip;
                        }
                    }
                }
                if (count & 0x80) {
                    u8 cnt = *in++;
                    u8 *idx = in;
                    u16 *val;
                    in += cnt;
                    if ((cnt + 1) & 1) {
                        in++;
                    }
                    val = (u16 *)in;
                    while (cnt != 0) {
                        ((u16 *)data_02079884)[*idx++] = *val++;
                        cnt--;
                    }
                }
                src = data_02079884 + (colStart + row * 8 / 2);
                COPY_TILE(src);
            } else {
                u16 *data;
                u8 *src;
                s32 col;
                data = (u16 *)in;
                in += count * 2;
                src = in + (colStart + row * 8 / 2);
                if (remap) {
                    for (; row < rowEnd; row++) {
                        for (col = colStart; col < colEnd; col++) {
                            u32 p = *src++;
                            p = data[p & 0xf] + (data[(p >> 4) & 0xf] << 16);
                            REMAP(p);
                            *out++ = p;
                        }
                        src += srcSkip;
                        out += dstSkip;
                    }
                } else {
                    for (; row < rowEnd; row++) {
                        for (col = colStart; col < colEnd; col++) {
                            u8 b = *src++;
                            *out++ = data[b & 0xf] + (data[(b >> 4) & 0xf] << 16);
                        }
                        src += srcSkip;
                        out += dstSkip;
                    }
                }
            }
        }
        dst += 8;
        xOfs += 8;
        cell++;
    }
}
#pragma opt_lifetimes reset
