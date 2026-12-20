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
void func_02025d90(void *p);
volatile unsigned char func_0202600c(void);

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

void func_02026410(int a) {
 (*(u32**)&data_0208b288)[3] |= 0x440;
 func_0202645c(a,1,0);
 (*(u32**)&data_0208b288)[3] &= ~0x440;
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

