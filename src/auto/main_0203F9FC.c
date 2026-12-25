/* 4 functions from 0x0203F70C to 0x0203FC1C (main), found by ds-decomp. */
#include "common.h"
typedef struct { void *src; u16 size; u16 unk6; } Entry;
extern u8 data_02078dc8;
extern u16 data_02078df0;
extern Entry *data_02078e0c;
extern u16 data_02078dd4;
extern Entry *data_02078dfc;
extern u8 data_0208b554[512];
extern u8 data_0208b314[128];
extern u8 *data_0208b288;
extern void func_02004588();
extern void func_020013d0();

void func_0203f9fc(void);
void func_020274b4(void);
void func_0203f5c4(void);

extern u8 *data_02079a0c;
extern u8 *data_02079a08;

void func_0203f9fc(void)
{
  u8 *base;
  u8 *a;
  u8 *b;
  u8 *c;
  u8 *d;
  u32 i;
  u8 *e;
  base = data_0208b288;
  a = data_02079a0c;
  e = base + (base[0x19] * 0x34);
  c = *((u8 **) (e + 0x74));
  b = data_02079a08;
  d = *((u8 **) (e + 0x78));
  for (i = 0; (i + 1) <= 0x20; i++)
  {
    func_02004588(a, c, 0x40);
    func_02004588(b, d, 0x40);
    func_02004588(a + 0x40, c + 0x800, 0x10);
    func_02004588(b + 0x40, d + 0x800, 0x10);
    a += 0x80;
    c += 0x40;
    d += 0x40;
    b += 0x80;
  }

}

void func_0203fab0(int a1) {
    u16 off = 0;
    int i;
    int dummy;
    int *pdummy = &dummy;
    if (data_02078dc8 == 0) return;
    i = 0;
    if ((int)data_02078df0 > 0) {
        do {
            int size = data_02078e0c[i].size;
            if (off + size >= 0x8000) break;
            func_02004588(data_02078e0c[i].src, 0x6400000 + off);
            off = off + data_02078e0c[i].size;
            i++;
        } while (i < (int)data_02078df0);
    }
    off = 0;
    i = 0;
    if ((int)data_02078dd4 > 0) {
        do {
            int size = data_02078dfc[i].size;
            if (off + size >= 0x8000) break;
            func_02004588(data_02078dfc[i].src, 0x6600000 + off);
            off = off + data_02078dfc[i].size;
            i++;
        } while (i < (int)data_02078dd4);
    }
    func_020013d0(3, data_0208b554, 0x7000000, 0x400);
    func_020013d0(3, data_0208b314, 0x7000400, 0x80);
    if (data_0208b288[0x1a] != 5) data_02078dc8 = 0;
}

