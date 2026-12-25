/* 1 function from 0x0202B240 to 0x0202BFC0 (main), found by ds-decomp. */
#include "common.h"

void func_0202b240(u8 *p)
{
  u8 *new_var;
  new_var = p + 0xa4;
  if ((((*((u16 *) (p + 0xfc))) & 1) && p[0x12f]) && ((*((u32 *) new_var)) == 0))
  {
    p[0x12f] = 0;
    p[0x130] = 0;
    func_02001204(0x33, 0x3f, 0);
  }
  if (p[0x130] == 0 && (*((u16 *) (p + 0xfc)) & 2) == 0) {
    return;
  }
}
