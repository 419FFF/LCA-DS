#include "common.h"

extern u8 data_0208b288[];

void func_0203f370(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);

void func_0202309c(void) {
  u8 cVar1 = data_0208b288[0x22];
  if (cVar1 == 0) {
    func_0203f370(0, 0x21, 0xb, 8, 10, 3);
  } else if (cVar1 == 1) {
    func_0203f370(10, 0x21, 0xb, 8, 10, 3);
  } else if (cVar1 == 2) {
    func_0203f370(0x14, 0x21, 0xb, 8, 10, 3);
  }
  
  cVar1 = data_0208b288[0x10];
  if (cVar1 == 0) {
    func_0203f370(10, 0x24, 0xb, 0xe, 10, 2);
  } else {
    func_0203f370(0, 0x24, 0xb, 0xe, 10, 2);
  }
  
  cVar1 = data_0208b288[0x11];
  if (cVar1 == 0) {
    func_0203f370(0x16, 0x1e, 0xd, 0x13, 6, 3);
    return;
  }
  func_0203f370(0x10, 0x1e, 0xd, 0x13, 6, 3);
}
