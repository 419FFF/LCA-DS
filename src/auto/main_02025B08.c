/* 12 functions from 0x02025B08 to 0x02026A78 (main), found by ds-decomp. */
#include "common.h"
extern u8 data_02079988;
extern u16 data_02045970[];
extern u16 data_0207ace4[65536];
extern u16 data_020799ec;
extern u16 data_020799f0;
extern u16 data_02079ce4[4096];
extern u16 data_02079ae4[512];
extern u8 data_020799dc;
extern u8 data_020799e0;
extern u8 data_020799d4;
extern u8 data_02072c0c;
extern u16 data_02045972[];
extern u16 data_02045964[];
extern u8 *data_0208b288;
extern u8 data_020480d4;
extern u32 data_02048110[3];
extern u32 data_0204811c[3];
extern u32 data_02048128[4];
extern s32 data_02079a18;
void func_02026118(s32 param_1);
extern u32 data_02079a94[20];
extern s32 data_0208afd4;
extern s32 data_0204810c;
extern void func_020071f4(void *);
extern void func_02006e98(void *, void *);
extern void func_02006d90(void *, s32, s32);
extern s32 func_02003ab8(s32, s32, s32);
extern s32 func_0202857c(void *);
void func_0202645c();
extern u8 func_02028568(void *);
extern void func_02026ccc(s32, void *);
extern void func_02034604(void);
extern void func_020013e8(u32, void *, u32);
extern void func_02001234(s32);
extern void func_02012938(void *, s32, s32);
extern void func_02026d0c(u8);
extern void func_0201fde8(void);
extern void func_0202f76c(void);
extern void func_0201adfc(void *);
extern u16 data_02075120;
extern u8 data_02078dc8;
extern u16 data_02078dd4;
extern u16 data_02078df0;
extern u16 data_0208b554[256];
extern s32 data_020799fc;
extern u8 data_02079a58[60];
extern u32 data_02079a14;
extern u32 data_0208b290;
extern u32 data_0208b28c;
extern u32 data_02079928;
void func_02025d90(void *p);
volatile unsigned char func_0202600c(void);

extern s32 data_020799a4;
extern s32 func_020185ac(s32);
extern u8 func_02033b70(void);
extern s32 func_020183a0(u16, u8);
extern void *func_0201a9cc(s32);
void func_02025b08(s32 r0) {
    s32 n;
    s32 base;
    s32 i;
    u8 *o;
    u8 b;

    i = 0;
    n = func_020185ac(r0 << 8);
    n = n * 5;
    base = (n / 2) * 0x20;
    base = 0x88 - ((base + (s32)((u32)(base >> 7) >> 0x18)) >> 8);
    base = (s16)base;
    if (n < 0x80) {
        base = (s16)(base - 0x10);
    }
    data_020799a4 = n;
    if (n <= 0x80) {
        o = func_0201a9cc(0);
        *(s32 *)(o + 0x20) = base;
        *(s32 *)(o + 0x24) = 0x68;
        func_0201980c(o, 0x230, 0x1e);
        func_02019a14(o, func_0202600c);
        o[0x128] = 0xc;
        o[0x138] |= 4;
        return;
    }
    while (n >= 0x100) {
        o = func_0201a9cc(0);
        *(s32 *)(o + 0x20) = base + i * 0x20;
        *(s32 *)(o + 0x24) = 0x68;
        func_0201980c(o, 0x1a4, 0x1e);
        b = o[0x12c];
        func_020183a0(func_02033b70(), b);
        *(u16 *)(o + 0x102) = b << 8;
        func_02019a14(o, func_0202600c);
        o[0x128] = 0xc;
        i++;
        o[0x138] |= 4;
        n -= 0x100;
        data_020799a4 = n;
    }
    if (n < 0x80) {
        return;
    }
    o = func_0201a9cc(0);
    *(s32 *)(o + 0x20) = base + i * 0x20;
    *(s32 *)(o + 0x24) = 0x68;
    func_0201980c(o, 0x230, 0x1e);
    func_02019a14(o, func_0202600c);
    o[0x128] = 0xc;
    o[0x138] |= 4;
}

void func_02025cc0(void) {
    u16 off = 0xffc0;
    u16 i = 0;
    do {
        u8 *o = (u8 *)func_0201a9cc(0);
        s32 v;
        *(u32 *)(o + 0x20) = off + 0x78;
        *(u32 *)(o + 0x24) = 0x5c;
        o[0x13e] = 3;
        func_02019a14(o, func_02025d90);
        *(s32 *)(o + 0x70) = (data_0208b288 + i)[0x152] - 0x30;
        v = *(s32 *)(o + 0x70);
        if (v > 4) v = 4;
        else if (v < 0) v = 0;
        *(s32 *)(o + 0x70) = v;
        o[0x138] |= 4;
        off += 0x20;
        i++;
    } while (i < 5);
    data_020480d4 = 0;
}

void func_02025d90(void *p)
{
  u32 n = *((u32 *) (((u8 *) p) + 0x70));
  u16 *a = data_02045970;
  u16 *b = data_02045972;
  u8 *g = &data_02079988;
  func_0201980c(p, a[(((((n & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) * 2], 15);
  *((u8 *) (((u8 *) p) + 0x128)) = b[n * 2];
  *((u8 *) (((u8 *) p) + 0x13e)) = 4;
  if ((*g) == 0)
  {
    func_0201ab78(p);
  }
}

extern u32 data_020799b0[7];
extern u32 data_0208b290;
extern u16 data_02079998;
extern u16 data_0207999c;
extern void func_02026040(void *);
extern u16 data_02078df0;
extern u16 data_02078dd4;
void func_02025e04(void) {
    u8 *o;
    u16 i;
    u16 j;
    u16 idx;
    u16 off;
    u16 cnt;
    u16 *p0;
    u16 *p1;
    u32 zero;

    data_020799a4 = 4;
    off = 8;
    idx = 0x65;
    if (data_0208b288[0x14] != 7) {
        zero = 0;
        i = 0;
        do {
            o = func_0201a9cc(zero);
            *(u32 *)(o + 0x20) = off;
            *(u32 *)(o + 0x24) = 0xa0;
            func_0201980c(o, 0xbe, 0x1e);
            o[0x128] = 0xc;
            *(u32 *)(o + 0x70) = i;
            func_02033b70();
            func_020183a0(0, o[0x12c]);
            *(u16 *)(o + 0x102) = o[0x12c] << 8;
            off = off + 0x20;
            o[0x138] |= 4;
            data_020799b0[i] = (u32)o;
            i++;
        } while (i < 7);
    }
    j = 0;
    i = 0;
    do {
        o = func_0201a9cc(0);
        *(u32 *)(o + 0x20) = i * 0x30 + 0x20;
        *(u32 *)(o + 0x24) = 0x35;
        *(u32 *)(o + 0x70) = j;
        j++;
        func_02019a14(o, func_02026040);
        o[0x128] = 0xd;
        o[0x138] |= 4;
        i++;
    } while (i < 5);
    cnt = 0;
    i = 0;
    p0 = &data_02079998;
    p1 = &data_0207999c;
    do {
        cnt++;
        *p0 = *p0 + *(u32 *)(data_0208b290 + idx * 4);
        *p1 = *p1 + *(u32 *)(data_0208b290 + (idx + 1) * 4);
        idx = idx + 2;
        i++;
    } while (i < 5);
    *(u32 *)(data_020799a4) = 0;
    *(u8 *)&data_020480d4 = 0;
    *(u16 *)&data_02078dd4 = 0;
    *(u16 *)&data_02078df0 = 0;
    *(u32 *)(data_0208b288 + 0x38) = 0;
    *(u32 *)(data_0208b288 + 0x34) = *(u32 *)(data_0208b288 + 0x38);
    *(u32 *)(data_0208b288 + 0x1b4) = 0;
    *(u16 *)(data_0208b288 + 0x32) = 0;
}

volatile unsigned char func_0202600c(void)
{
  if (data_02079988 == 1)
  {
    func_0201ab78();
  }
}

void func_02026040(void *p) {
 if (*(u8*)((u8*)p+0x127)) func_0201980c(p,data_02045964[*(u32*)((u8*)p+0x70)],0);
 if (data_02079988 == 1) func_0201ab78(p);
}

void func_02026098(void) {
    if (data_0208b288[0x14] >= 15) return;
    data_0208b288[0x14]++;
    if (data_0208b288[0x14] == 8) {
        func_02026118(1);
        data_0208b288[0x14] = 8;
    }
    func_02026c88(data_0208b288[0x14], data_0208b288 + 0x152);
}

void func_02026118(s32 param_1)
{
  u8 buf[0x20];
  s32 local_34;
  s32 local_38;
  short len;
  func_020071f4(buf);
  local_38 = 0;
  switch (param_1)
  {
    case 0:
      func_02006e98(buf, data_02048110);
      break;

    case 1:
      func_02006e98(buf, data_0204811c);
      break;

    case 2:
      func_02006e98(buf, data_02048128);
      break;

  }

  len = local_34 - local_38;
  if (data_02079a18 == 0)
  {
    data_02079a18 = func_02003ab8(local_38, -1, len);
  }
  func_02006d90(buf, data_02079a18, len);
  *((s32 *) (data_0208b288 + 0x178)) = data_02079a18;
  *((s32 *) (data_0208b288 + 0x1bc)) = data_02079a18;
  data_02079a94[0] = func_0202857c(&data_02079a18);
  data_02079a94[1] = func_0202857c(&data_02079a18);
  data_02079a94[2] = func_0202857c(&data_02079a18);
  data_02079a94[3] = func_0202857c(&data_02079a18);
  data_02079a94[4] = func_0202857c(&data_02079a18);
  data_02079a94[5] = func_0202857c(&data_02079a18);
  data_02079a94[6] = func_0202857c(&data_02079a18);
  data_02079a94[7] = func_0202857c(&data_02079a18);
  data_02079a94[8] = func_0202857c(&data_02079a18);
  data_02079a94[9] = func_0202857c(&data_02079a18);
  data_02079a94[10] = func_0202857c(&data_02079a18);
  data_02079a94[11] = func_0202857c(&data_02079a18);
  data_02079a94[12] = func_0202857c(&data_02079a18);
  data_02079a94[13] = func_0202857c(&data_02079a18);
  data_02079a94[14] = func_0202857c(&data_02079a18);
  data_02079a94[15] = func_0202857c(&data_02079a18);
  data_02079a94[16] = func_0202857c(&data_02079a18);
  data_02079a94[17] = func_0202857c(&data_02079a18);
  data_02079a94[18] = func_0202857c(&data_02079a18);
  data_02079a94[19] = func_0202857c(&data_02079a18);
  *((s32 *) (data_0208b288 + 0x17c)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[1];
  *((s32 *) (data_0208b288 + 0x180)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[3 & 0xFFFFFFFFFFFFFFFFu];
  *((s32 *) (data_0208b288 + 0x184)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[5];
  data_0208afd4 = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[7];
  *((s32 *) (data_0208b288 + 0x18c)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[9];
  *((s32 *) (data_0208b288 + 0x190)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[11];
  *((s32 *) (data_0208b288 - -0x188)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[13];
  *((s32 *) (data_0208b288 + 0x194)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[16];
  *((s32 *) (data_0208b288 + 0x198)) = (*((s32 *) (data_0208b288 + 0x178))) + data_02079a94[18];
  *((u8 *) (data_0208b288 + 0x14)) = (u8) data_02079a94[15];
  data_0204810c = param_1;
}

void func_02026410(int a) {
 (*(u32**)&data_0208b288)[3] |= 0x440;
 func_0202645c(a,1,0);
 (*(u32**)&data_0208b288)[3] &= ~0x440;
}

void func_0202645c(s32 param_1, s32 param_2) {
    u8 c;
    u8 *q;
    s32 pos;
    u8 buf[36];

    pos = *(s32 *)(data_0208b288 + 0x178) + *(s32 *)(*(s32 *)(data_0208b288 + 0x188) + param_1 * 4);
    func_02026ccc(param_1, buf);
    if (param_1 == 0xff) return;
    if (param_2 != 0) func_02001234(0);
    *(u32 *)(data_0208b288 + 0xc) |= 0x480;
    if (data_02075120 == 0) func_02034604();
    data_02078dc8 = 0;
    data_02078dd4 = 0;
    data_02078df0 = 0;
    *(s32 *)(data_0208b288 + 0x38) = 0;
    *(s32 *)(data_0208b288 + 0x34) = *(s32 *)(data_0208b288 + 0x38);
    *(s32 *)(data_0208b288 + data_0208b288[0x19] * 0x34 + 0x88) = 0;
    *(s32 *)(data_0208b288 + data_0208b288[0x18] * 0x34 + 0x84) = *(s32 *)(data_0208b288 + data_0208b288[0x19] * 0x34 + 0x88);
    *(s32 *)(data_0208b288 + data_0208b288[0x19] * 0x34 + 0x90) = 0;
    *(s32 *)(data_0208b288 + data_0208b288[0x18] * 0x34 + 0x8c) = *(s32 *)(data_0208b288 + data_0208b288[0x19] * 0x34 + 0x90);
    func_020013e8(0xc0, data_0208b554, 0x400);
    data_020799fc = pos;
    pos += 0x28;
    data_02079a58[0x28] = func_02028568(&pos);
    data_02079a58[0x29] = func_02028568(&pos);
    data_02079a58[0x2a] = func_02028568(&pos);
    data_02079a58[0x2b] = func_02028568(&pos);
    *(s32 *)(data_02079a58 + 0x2c) = func_0202857c(&pos);
    *(s32 *)(data_02079a58 + 0x30) = func_0202857c(&pos);
    *(s32 *)(data_02079a58 + 0x34) = func_0202857c(&pos);
    *(s32 *)(data_02079a58 + 0x38) = func_0202857c(&pos);
    data_02079a14 = 0x4000;
    if ((*(u32 *)(data_0208b288 + 0xc) & 0x40) == 0) {
        c = data_0208b288[0x1a];
        if (c == 1 || c == 5) func_02012938((void *)data_0208b290, 0, 0x200);
        *(s32 *)(data_0208b28c + 4) = *(s32 *)(data_02079a58 + 0x2c);
        data_0208b288[0x12e] = 0;
    }
    func_02026d0c(data_02079a58[0x28]);
    if (data_0208b288[0x1a] == 1) func_0201fde8();
    data_0208b288[0x1c] = (u8)*(s32 *)(data_02079a58 + 0x30);
    data_0208b288[0x1d] = data_0208b288[0x1c];
    if ((*(u32 *)(data_0208b288 + 0xc) & 0x40) == 0) {
        *(u16 *)(data_0208b288 + 0x24) = 0xf;
        if (*(s32 *)(data_02079a58 + 0x2c) != 0) {
            *(s32 *)(data_0208b28c + 4) = *(s32 *)(data_02079a58 + 0x2c) * 600;
            if (data_0208b288[0x14] == 0 && data_0208b288[0x1a] == 1) {
                *(s32 *)(data_0208b28c + 4) <<= 1;
            }
        } else {
            *(s32 *)(data_0208b28c + 4) = 0xe808;
        }
        *(s32 *)(data_0208b28c + 0x2c) = 0;
        *(s32 *)(data_0208b288 + 0x19c) = *(s32 *)(data_0208b288 + 0x1a0);
    }
    if (param_2 != 0) func_02001234(1);
    data_0208b288[0x15a] = 0;
    c = data_0208b288[0x1a];
    if (c == 1) {
        func_0202f76c();
    } else if (c == 5 && (q = *(u8 **)(data_0208b288 + 0x1b4)) != 0) {
        func_0201adfc(q);
        *(s32 *)(data_0208b288 + 0x34) = *(s32 *)(q + 0xc) - 0x70;
        *(s32 *)(data_0208b288 + 0x38) = *(s32 *)(q + 0x10) - 0x48;
    }
    *(u32 *)(data_0208b288 + 0xc) &= 0xfffffb7f;
    data_02079928 = 0;
}

extern u16 data_020799e8;
void func_020044bc(void *dst, u32 src, u32 size);
void func_02026828(void) {
    u16 v;
    func_02026a78();
    func_020044bc(data_0207ace4, 0x6210000, data_020799e8 << 6);
    func_020044bc(data_02079ce4, 0x6201000, (data_020799ec * data_020799f0) * 2);
    func_020044bc(data_02079ae4, 0x5000400, 0x1c0);
    v = data_02079ae4[0];
    data_020799dc = v & 0x1f;
    data_020799e0 = (v & 0x3e0) >> 5;
    data_020799d4 = (v & 0x7c00) >> 10;
    *(s32 *)&data_02072c0c = -1;
}

void func_02026900(void) {
    extern unsigned short data_02075120;
    extern unsigned char data_02078dc8;
    extern unsigned short data_02078dd4;
    extern unsigned short data_02078df0;
    extern unsigned short data_0208b554[256];
    extern unsigned short data_020799e8;
    extern unsigned short data_020799ec;
    extern unsigned short data_020799f0;
    extern unsigned char data_020799cc;
    extern unsigned char data_020799d0;
    extern unsigned char data_020799d8;
    extern void func_02026a78(void);
    extern void func_02034604(void);
    extern void func_020013e8(int, void *, int);
    extern void func_020044bc(void *, int, int);
    extern void func_02026b7c(void);
    unsigned short c;

    func_02026a78();
    if (data_02075120 == 0) {
        func_02034604();
    }
    data_02078dc8 = 0;
    data_02078dd4 = 0;
    data_02078df0 = 0;
    *(unsigned short *)(data_0208b288 + 0x32) = 0;
    *(int *)(data_0208b288 + 0x38) = 0;
    *(int *)(data_0208b288 + 0x34) = *(int *)(data_0208b288 + 0x38);
    *(int *)(data_0208b288 + 0x84) = 0;
    *(int *)(data_0208b288 + 0x8c) = 0;
    *(int *)(data_0208b288 + 0x88) = 0;
    *(int *)(data_0208b288 + 0x90) = 0;
    *(int *)(data_0208b288 + 0xb8) = 0;
    *(int *)(data_0208b288 + 0xc0) = 0;
    *(int *)(data_0208b288 + 0xbc) = 0;
    *(int *)(data_0208b288 + 0xc4) = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    func_020044bc(data_0207ace4, 0x6010000, data_020799e8 << 6);
    func_020044bc(data_02079ce4, 0x6001000, data_020799ec * data_020799f0 * 2);
    func_020044bc(data_02079ae4, 0x5000000, 0x1c0);
    func_02026b7c();
    c = data_02079ae4[0];
    data_020799cc = c & 0x1f;
    data_020799d0 = (c & 0x3e0) >> 5;
    data_020799d8 = (c & 0x7c00) >> 10;
}

