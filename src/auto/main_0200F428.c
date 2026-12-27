/* 21 functions from 0x0200F428 to 0x02010108 (main), found by ds-decomp. */
#include "common.h"
extern void func_02010998(void);

static const u32 _L_020125b8 = 0x027ffc80;
extern u32 func_0200fa2c(void);
extern void func_02010108(u32 *);
extern u32 func_0200f748(u32 a, u32 b, u32 c, u32 d, u16 e);
extern u16 data_02078758[2];
extern int func_02004588(u32, u32, u32);
extern u32 *data_02078754;
extern u32 data_0207875c;
extern u16 data_02078750;
extern u32 data_020473c4;
extern u32 func_0200fa8c(u16);

extern void func_02004410(u32, void *, u32);
extern void func_02004428(void *, void *, u32);
extern void func_02004470(u32, void *, u32);
extern int func_0200f374(u32, void *, u32);
extern u32 func_0200f2bc(u32);
void func_0200f428(u8 *p, u32 *cfg, void *src) {
    volatile u16 zero16 = 0;
    volatile u32 zero32;
    func_02004410(zero16, p, 0x4b8);
    p[0x4aa] = 0;
    if ((func_0200f374(cfg[3], p, 1) == 0) | (func_0200f374(cfg[4], p, 0) == 0)) {
        p[0x4aa] = 1;
        zero32 = 0;
        func_02004470(zero32, p, 0x220);
    }
    *(u32 *)(p + 0x4b0) = cfg[5];
    if (src != 0) {
        func_02004428(src, p + 0x220, 0x16);
    }
    p[0x236] = *(u8 *)(cfg + 6);
    func_02004428((void *)cfg[1], p + 0x238, (u16)(func_0200f2bc(cfg[1]) * 2));
    func_02004428((void *)cfg[2], p + 0x298, (u16)(func_0200f2bc(cfg[2]) * 2));
    p[0x358] = 1;
    *(u16 *)(p + 0x35a) = 1;
    *(u16 *)(p + 0x4a8) = 1;
}

void func_0200f544(int param_1, int param_2) {
    u16 msg[2];
    if (param_2 == 2) {
        return;
    }
    if (param_2 != 0) {
        char *base;
        msg[0] = param_1;
        base = *(char **)&data_02078758;
        msg[1] = param_2;
        (*(void (**)(int, void*))(base + 0x51c))(0xff, msg);
    }
}

int func_0200f59c(void) {
    u8 *base = *(u8 **)data_02078758;
    return base[0x50d] == 1;
}

u32 func_0200f5bc(void)
{
  u8 *base = *(u8 **)&data_02078758;
  u32 a = *(u16 *)(base + 0x12) != 0 ? 2 : 0;
  u32 b = *(u16 *)(base + 0xe) != 0 ? 1 : 0;
  u32 c = *(u16 *)(base + 0x14) != 0 ? 4 : 0;
  u32 d = *(u16 *)(base + 0x16) != 0 ? 8 : 0;
  return (d | (c | (b | a))) & 0xff;
}

int func_0200f61c(void) { return *(u16 *)(*(u8 **)&data_02078758 + 0xc); }

u32 func_0200f630(void) { return *(u32 *)((u8 *)*(u32 *)data_02078758 + 8); }

int func_0200f644(u32 a, u32 b, u32 c)
{
  u16 bb = b;
  u16 cc = c;
  u8 *base = *(u8 **) &data_02078758;
  u32 r;
  u16 t;
  if (*(u16 *) (base + 0x528) == 0 || *(u16 *) (base + 0x526) == 1)
  {
    return 1;
  }
  switch (*(u16 *) (base + 0x524))
  {
    case 1:
      t = *(u16 *) (base + 0x52c) == 0 ? 1000 : 0;
      r = func_0200f748(*(u32 *) (base + 0x508), a, bb, t, cc);
      if (r == 2)
      {
        (*(u8 **) &data_02078758)[0x50c] = 1;
      }
      return r == 2 ? 0 : r;
    case 2:
      r = func_0200f748((u32) func_02010108, a, bb, 0, cc);
      if (r == 2)
      {
        (*(u8 **) &data_02078758)[0x50c] = 1;
      }
      return r == 2 ? 0 : r;
  }
  return 1;
}

u32 func_0200f748(u32 a, u32 b, u32 c, u32 d, u16 e) {
    u32 result = func_0200b2d8(a, b, c, e, 1, 3);
    func_0200f544(0xf, result);
    return result;
}

void func_0200f788(u16 param_1) {
    extern u32 data_02078760[];
    *(volatile u16 *)((u32)data_02078760 + 0x6) = param_1;
}

void func_0200f798(u32 param_1)
{
    typedef struct {
        u8 pad_0[0x1340];
        u8 unk_1340[15][0x16];
        u16 unk_148a[15];
        u8 unk_14a8[16][4];
        u32 unk_14e8[15];
        u16 unk_1524;
        s8 unk_1526[15];
        u8 unk_1535;
        u16 unk_1536;
        u8 pad_1538[0x1754 - 0x1538];
        u16 unk_1754[15];
    } Work;
    u32 i;
    u32 off;
    s8 n;

    func_0200abc0((void *)func_02010998, param_1);
    if (param_1 == 0 || param_1 >= 0x10) {
        return;
    }
    i = param_1 - 1;
    (*(Work **)&data_02078754)->unk_148a[i] = 0;
    func_020044f4((*(Work **)&data_02078754)->unk_14a8[i], 0, 4);
    func_020044f4((*(Work **)&data_02078754)->unk_1340[i], 0, 0x16);
    func_02011aa4(param_1);
    (*(Work **)&data_02078754)->unk_1754[i] = 0;
    n = (*(Work **)&data_02078754)->unk_1526[i];
    if (n != -1) {
        off = (u8)n * 0x5cc;
        *(u16 *)(u32)(u64)(u32)(*(u8 **)&data_02078754 + off + 0x1d46) &= ~(1 << param_1);
        *(u16 *)(u32)(u64)(u32)(*(u8 **)&data_02078754 + off + 0x1d48) |= (1 << param_1);
        (*(Work **)&data_02078754)->unk_1526[(u32)(u64)(param_1 - 1)] = -1;
        *(u16 *)(u32)(u64)(u32)(*(u8 **)&data_02078754 + off + 0x1d44) &= ~(1 << param_1);
    }
    if ((*(Work **)&data_02078754)->unk_1536 & (1 << param_1)) {
        *(u8 *)(u32)(u64)(u32)&(*(Work **)&data_02078754)->unk_1535 -= 1;
        *(u16 *)(u32)(u64)(u32)&(*(Work **)&data_02078754)->unk_1536 &= ~(1 << param_1);
    }
    (*(Work **)&data_02078754)->unk_14e8[i] = 0;
}
