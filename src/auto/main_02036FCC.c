/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02090804;
extern u32 data_02090800;
void func_02036704(void);
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern int data_02072c0c;
extern u16 data_02072c50;
extern u16 data_02072c58;
extern u8 data_0208b260;
extern u32 data_0209087c;
extern u32 data_02079a18, data_020907fc;
extern void func_0203f3d4(void);
void func_02036c70(u32 param_1);

typedef struct {
    u8 pad0[0xD9];
    u8 unkD9;
    u8 padDA[4];
    u8 unkDE[4];
    s8 unkE2;
    u8 unkE3;
    u8 unkE4;
} DecompStruct02037558;

extern void func_02036704(void);

void func_02036fcc(u32 param_1, u32 param_2)
{
  struct H { u16 f[7]; };
  u8 buf[0x78];
  u32 ret;
  struct H *s;
  int new_var;
  func_02004138(buf + 0x24);
  buf[0] = (buf[0] & (~0xf)) | (buf[0x25] & 0xf);
  buf[1] = (u8) (*((u16 *) (buf + 0x3c)));
  new_var = ~0xf0;
  func_02004588(buf + 0x28, buf + 2, (u32) ((*((u16 *) (buf + 0x3c))) << 1));
  buf[0] &= new_var;
  s = (struct H *) (buf + 0x16);
  s->f[0] = 0;
  s->f[1] = 0;
  s->f[2] = 0;
  s->f[3] = 0;
  s->f[4] = 0;
  s->f[5] = 0;
  s->f[6] = 0;
  *(struct H *) &data_02090804 = *s;
  data_02090800 = func_02003ab8(0, 0xffffffff, 0xa900);
  ret = func_0200fea8(data_02090800, buf, param_1, param_2, 2);
  if (ret != 0)
  {
    func_02004078(ret);
  }
  func_0200fd94(0x100, 3);
  func_0200de74(func_02036704);
  func_020366f4(1);
}
