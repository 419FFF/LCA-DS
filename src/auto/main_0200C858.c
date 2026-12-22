/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

int func_0200c858(int param_1, int param_2)
{
  int iVar1;

  iVar1 = func_0200a32c();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0) {
  } else if (param_2 == 1) {
  } else {
    return 6;
  }
  func_0200a4d0(0x19, param_1);
  iVar1 = func_0200a3b4(0x19, 1, param_2);
  if (iVar1 == 0) {
    return 2;
  }
  return iVar1;
}

extern u8 data_02078640[];
int func_0200c8c8(int a, u8 *b, u32 c, u32 d, u16 e, u8 f)
{
    int r;
    r = func_0200a284(2, 7, 9);
    if (r != 0) {
        return r;
    }
    if (b == 0) {
        return 6;
    }
    if (c > 0x70) {
        return 6;
    }
    func_02004428(b, data_02078640, c);
    func_02003530(data_02078640, c);
    func_0200a4d0(0x18, a);
    r = func_0200a3b4(0x18, 5, data_02078640, c, d, e, f);
    if (r == 0) {
        r = 2;
    }
    return r;
}
