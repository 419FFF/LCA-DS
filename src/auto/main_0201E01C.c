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
    {                                                                   \
        u32 idx = (p) & idxMask;                                        \
        (p) = ((p) & flipMask) | (table[(u16)idx] + (table[idx >> 16] << 16)); \
    }
#define IDX_MASK idxMask
#define FLIP_MASK flipMask
static inline u32 RemapEntries(u32 p, u16 *table)
{
    u32 idx = p & 0x3ff03ff;
    p &= 0xfc00fc00;
    p |= table[(u16)idx] + (table[idx >> 16] << 16);
    return p;
}
#define REMAP_B(p)                                                      \
    {                                                                   \
        u32 idx = (p) & idxMask;                                        \
        (p) = ((p) & flipMask) | (table[(u16)idx] + (table[idx >> 16] << 16)); \
    }
#define COPY_ROWS_B(src)                                                \
    if (remap) {                                                        \
        for (r = row; r < rowEnd; r++) {                                \
            for (col = colStart; col < colEnd; col++) {                 \
                u32 p = *(src)++;                                       \
                REMAP(p);                                               \
                *out++ = p;                                             \
            }                                                           \
            (src) += srcSkip;                                           \
            out += dstSkip;                                             \
        }                                                               \
    } else {                                                            \
        for (r = row; r < rowEnd; r++) {                                \
            for (col = colStart; col < colEnd; col++) {                 \
                *out++ = *(src)++;                                      \
            }                                                           \
            (src) += srcSkip;                                           \
            out += dstSkip;                                             \
        }                                                               \
    }
#define COPY_ROWS_C(src)                                                \
    if (remap) {                                                        \
        for (r = row; r < rowEnd; r++) {                                \
            for (col = colStart; col < colEnd; col++) {                 \
                u32 p = *(src)++;                                       \
                REMAP_B(p);                                             \
                *out++ = p;                                             \
            }                                                           \
            (src) += srcSkip;                                           \
            out += dstSkip;                                             \
        }                                                               \
    } else {                                                            \
        for (r = row; r < rowEnd; r++) {                                \
            for (col = colStart; col < colEnd; col++) {                 \
                *out++ = *(src)++;                                      \
            }                                                           \
            (src) += srcSkip;                                           \
            out += dstSkip;                                             \
        }                                                               \
    }
#define COPY_ROWS(src)                                                  \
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

void func_0201e01c(flag)
u8 *flag;
{
  u32 *g=(u32 *)&data_02078e18;
  u32 *state=(u32 *)*g;
  if(*(s16 *)((u8 *)state+0x118)>0) return;
  func_02033908((u8 *)state+0xe4,*flag);
}

void func_0201e060(u8 *param_1)
{
    if (((u8 *)*(u32 *)&data_0208b288)[0x1a] != 5) {
        if (*(u32 *)(*(u8 **)&data_02078e18 + 0xa0) != 0) {
            (*(u8 **)&data_02078e18)[0x124] |= *(u8 *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xa0) + 0x125);
        }
        if (*(u32 *)(*(u8 **)&data_02078e18 + 0xa4) != 0) {
            (*(u8 **)&data_02078e18)[0x124] |= *(u8 *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xa4) + 0x125);
        }
        if (((*(u8 **)&data_02078e18)[0x124] & param_1[0]) != 0) {
            func_02033908(*(u8 **)&data_02078e18 + 0xe4, param_1[1]);
        }
        return;
    }
    if ((*(u8 **)&data_02078e18)[0x124] == param_1[0]) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, param_1[1]);
    }
}

void func_0201e134(Params *p)
{
    Vec3 a;
    Vec3 b;
    u8 *obj;
    s32 d;
    s32 e;
    s32 f;
    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, p->id);
    }
    obj = *(u8 **)&data_02078e18;
    a = *(Vec3 *)(obj + 0x20);
    b = *(Vec3 *)(*(u8 **)data_0208b294 + 0x20);
    d = func_02012624(b.z - a.z);
    e = func_02012624(b.x - a.x);
    f = func_02012624(b.y - a.y);
    if (d + (e + f) <= (s32)(p->threshold << 8)) {
        return;
    }
    func_02033908(obj + 0xe4, p->id);
}

void func_0201e210(Params *p)
{
    Vec3 a;
    Vec3 b;
    u8 *state;
    u8 *other;
    s32 d;
    s32 e;
    s32 f;

    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        return;
    }
    state = *(u8 **)&data_02078e18;
    other = *(u8 **)data_0208b294;
    a = *(Vec3 *)(state + 0x20);
    b = *(Vec3 *)(other + 0x20);
    d = func_02012624(b.z - a.z);
    e = func_02012624(b.x - a.x);
    f = func_02012624(b.y - a.y);
    if (d + (e + f) >= (s32)(p->threshold << 8)) {
        return;
    }
    func_02033908(state + 0xe4, p->id);
}

void func_0201e2e0(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x8000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xf7ffffff;}

void func_0201e31c(u8 *value) {
    u8 *p;
    u16 packed;

    packed = (value[1] << 8) | value[0];
    if (((u8 *)*(u8 **)&data_0208b288)[0x1a] == 5) {
        p = *(u8 **)(*(u8 **)&data_02078e18 + 0x90);
        if (p[0x13d] == 0) {
            *(u16 *)(p + 0x10a) = 0x274;
        } else {
            *(u16 *)(p + 0x10a) = 0x273;
        }
    } else {
        p = *(u8 **)&data_0208b294;
        *(u16 *)(p + 0x10a) = packed;
    }
}

void func_0201e398(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x>=rect[0] && x<=rect[2] && (y=*(s32 *)(state+0x28))>=rect[1] && y<=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e408(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x<=rect[0]) return;
 if(x>=rect[2]) return;
 y=*(s32 *)(state+0x28);
 if(y<=rect[1]) return;
 if(y>=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e490(value)
u8 *value;
{
    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    } else {
        s32 *rect = *(s32 **)(*(u8 **)&data_02078e18 + 0xc4);
        s32 *in = *(s32 **)data_0208b294;
        if (in[8] >= rect[0] && in[8] <= rect[2]
            && in[10] >= rect[1] && in[10] <= rect[3]) return;
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    }
}

