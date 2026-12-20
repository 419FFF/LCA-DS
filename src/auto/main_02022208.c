/* 9 functions from 0x02022208 to 0x0202309C (main), found by ds-decomp. */
#include "common.h"
void func_02022918();
extern char data_0208b954[];
extern char data_02047e1c[], data_02047e20[], data_02047e28[];
extern u32 data_02073100, data_0208b290;
extern u32 func_02034624(int);
extern void func_02012a1c(char *buf, char *fmt, ...);
extern void func_02033fac(char *buf, s16 x, int a, int b, u32 c, ...);
extern const u16 data_02045964[]; 
extern u32 data_0208b288, data_0208b284, data_02047e10, data_02047dfc, data_02047e04, data_02047df4, data_02045c74;

static u32 func_02022208_array[0x80]; u32 data_0208b288, data_02047e10, data_02047dfc, data_02047e04, data_02047df4, data_0208b284;

void func_02022770(void) {
    u16 k = 0x65;
    int i;
    int x, y;
    func_02012a1c(data_0208b954, data_02047e1c, func_02034624(3));
    func_02033fac(data_0208b954, -1, 3, 15, data_02073100);
    for (i = 0, x = 3, y = 4; i < 5; i++) {
        func_02012a1c(data_0208b954, data_02047e20, ((u32 *)data_0208b290)[k + 1], 0x2f);
        func_02033fac(data_0208b954, (s16)x, 8, 14, data_02073100);
        func_02012a1c(data_0208b954, data_02047e28, 0x2f, ((u32 *)data_0208b290)[k]);
        func_02033fac(data_0208b954, (s16)y, 9, 14, data_02073100);
        k += 2;
        x += 6;
        y += 6;
    }
}

void func_020228a0(void)
{
    u32 i;
    u32 j = 0;
    u32 off = 0x20;
    u8 *obj;
    for (i = 0; i < 5; i++) {
        obj = (u8 *)func_0201a9cc(0);
        *(u32 *)(obj + 0x20) = off;
        *(u32 *)(obj + 0x24) = 0x3c;
        *(u32 *)(obj + 0x70) = j++;
        func_02019a14(obj, func_02022918);
        obj[0x128] = 0xd;
        obj[0x138] |= 0x10;
        off += 0x30;
    }
}

void func_02022918(u8 *obj)
{
    u32 addr;
    u8 val;
    
    if (obj[0x127]) {
        // Load data from offset 0x70, then do pointer arithmetic to 0x764
        u32 *data_ptr = (u32 *)0x764;
        func_0201980c(obj, data_ptr, 0);
    }
    
    // Check a byte value and call helper if needed
    val = *(u8 *)(*(u32 *)(&data_0208b288) + 0x1a);
    if (val != 1) {
        func_0201ab78(obj);
    }
}

void func_02022d30(int param_1)
{
  func_0203f370(2,0x26,0x15,8,2,3);
  func_0203f370(2,0x29,0x15,0xe,2,3);
  func_0203f370(2,0x2c,0x15,0x13,2,3);
  switch (param_1) {
  case 0:
    func_0203f370(6,0x26,0x15,8,2,3);
    break;
  case 1:
    func_0203f370(6,0x29,0x15,0xe,2,3);
    break;
  case 2:
    func_0203f370(6,0x2c,0x15,0x13,2,3);
    break;
  }
}

void func_02022e50(int param_1) {
    func_0203f370(0, 0x26, 9, 8, 2, 3);
    func_0203f370(0, 0x29, 9, 0xe, 2, 3);
    func_0203f370(0, 0x2c, 9, 0x13, 2, 3);
    switch (param_1) {
    case 0:
        func_0203f370(4, 0x26, 9, 8, 2, 3);
        break;
    case 1:
        func_0203f370(4, 0x29, 9, 0xe, 2, 3);
        break;
    case 2:
        func_0203f370(4, 0x2c, 9, 0x13, 2, 3);
        break;
    }
}

void func_02022f7c(int param_1)
{
  func_0203f370(0xe,0x18,9,5,0xe,3);
  func_0203f370(0x10,0x1b,8,0xb,0x10,3);
  func_0203f370(8,0x1e,0xc,0x10,8,3);
  switch (param_1) {
  case 0:
    func_0203f370(0,0x18,9,5,0xe,3);
    break;
  case 1:
    func_0203f370(0,0x1b,8,0xb,0x10,3);
    break;
  case 2:
    func_0203f370(0,0x1e,0xc,0x10,8,3);
    break;
  }
}

