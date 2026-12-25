/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

void func_0200dc2c(int, int, void *);
void func_0200d128(void *);
void func_0200ca50(void);
void func_0200d6e8(int param_1, void *param_2)
{
  u16 v;

  if (param_1 > 0x19) {
    if (param_1 == 0x1c) {
      return;
    }
    if (param_1 == 0xff) {
      return;
    }
    if (param_1 == 0x100) {
      return;
    }
    return;
  }
  if (param_1 == 0x19) {
    return;
  }
  if (param_1 > 0x11) {
    if (param_1 == 0x15) {
      func_0200dc2c(0, 1, param_2);
    }
    return;
  }
  if (param_1 == 0x11) {
    return;
  }
  if (param_1 < 0 || param_1 > 3) {
    return;
  }
  if (param_1 == 0) {
    v = ((u16 *)param_2)[0x10 / 2];
    if (v == 0 || v >= 0x10) {
      return;
    }
    func_0200dc2c(v, 2, param_2);
    return;
  }
  if (param_1 == 1) {
    return;
  }
  if (param_1 == 3) {
    func_0200d128(param_2);
    return;
  }
}
