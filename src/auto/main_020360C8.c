/* 13 functions from 0x02035BF0 to 0x02036BA4 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02090800;
extern u32 data_0208b288;
unsigned short func_020366d0(int index);
unsigned short func_020366e4(void);

extern unsigned short data_02090804;
extern unsigned short data_020907e4;
extern unsigned short data_02090814[14];
extern unsigned short data_02090830[32];
extern unsigned int data_02073100;
extern unsigned short *data_02072bf4[6];
void func_02036fcc(int a, int b);
void func_0203ee30(void);
void func_02036a2c(void);
void func_02036a4c(void);
void func_02035a9c(void);
void func_02036f68(int a, int b);
void func_0203f370(int a, int b, int c, int d, int e, int f);
void func_02001204(int a, int b, int c);

extern u32 data_0208b288;
extern u32 data_020728a8[];
extern u32 data_02072894[];
extern u32 data_02047a4c[];
extern u32 data_02045bf4[];
extern u32 data_02073114[];
extern u32 data_02090884;
extern u32 data_02090888;
extern u16 data_020907e0;
extern u32 data_020907ec;
extern u16 data_020907e8;
extern u16 data_02075130[];
extern u32 data_02072bf0[];
extern void func_0203f4e8(void);
extern void func_0203f3d4(void);
extern void func_02035a64(void);
extern u16 func_02034fd0(void);
extern u16 data_0208b954[];
extern u32 data_02073100;
extern u32 data_0208b284;

void func_020360c8(void)
{
    u32 frame = 0;
    int linked = 0;
    u32 seed;
    int wait = 0;
    int done = 0;
    int updated;
    int time[3];
    u16 width;

    func_0200915c(time);
    seed = (u16)(time[2] | (time[0] << 12 | time[1] << 6));
    func_02001364();
    ((u16 **)data_02072894)[2][0x22] = 0xea;
    ((u16 **)data_02072894)[2][0x39] = 0xe9;
    data_020728a8[2] = data_02072894[*(u8 *)(data_0208b288 + 0x128)];
    func_02034fec(0x800010);
    func_02026828(data_02047a4c[*(u8 *)(data_0208b288 + 0x128)]);
    func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    func_0203450c(data_02073114, data_02045bf4);
    func_02000fb4(2);
    VBlankIntrWait();
    func_02036024();
    if (func_02035bf0(seed) == 0) {
        func_0203495c();
        while (func_02034fc0() != 1) {
            VBlankIntrWait();
        }
        func_02034914();
        *(u8 *)(data_0208b288 + 0x1a) = 0;
        func_020013e8(0, data_02073100, 0x800);
        data_0208b284 = (u32)func_0203f4e8;
        func_020010c0(2);
        return;
    }
    func_02038444();
    func_02034bbc(func_02035a64);
    func_02037b50();
    data_02075130[1] = 0;
    data_02075130[0] = data_020907e0;
    data_02090884 = 0;
    func_0203ef0c(0);
    data_020907ec = 0;
    while (1) {
        VBlankIntrWait();
        frame++;
        func_0203ef0c(0);
        if (linked) {
            func_020370e0();
        }
        updated = 0;
        switch (func_02034fc0()) {
        case 5:
            if (data_020907e8 == func_02034fd0()) {
                if (data_020907ec == 0) {
                    data_020907ec++;
                }
                func_02038318((data_020907ec & 0xffff) | (data_020907e0 << 16));
                func_020013e8(0, data_02073100, 0x600);
                updated = 1;
                if (data_02090888 == 0) {
                    done = func_02037c54();
                }
                linked = 1;
            } else {
                data_020907ec = 0;
                func_02038318(data_020907e0 << 16);
            }
            break;
        case 1:
            func_02034bcc(4, seed, data_020907e4, data_02075130[0], data_020907e8);
            data_020907ec = 0;
            break;
        case 4:
            data_020907ec = 0;
            data_02090884 = 0;
            break;
        case 8:
        case 9:
        case 10:
            func_020372b8(0);
            break;
        case 0:
        case 2:
        case 3:
        case 6:
        case 7:
            break;
        }
        if (!updated) {
            func_020013e8(0, data_02073100, 0x600);
        }
        if (data_020907ec == 0 && (frame & 0x20)) {
            width = func_02012a1c(data_0208b954, data_02072bf0, func_02034610(0x1c));
            func_02024f80(0xc, (u8)(width + 2), 1, data_02073100);
            func_02001450(data_0208b954, 0xc, 1);
            if (linked) {
                wait++;
                if (wait == 0x78) {
                    func_020372b8(0);
                }
            }
        }
        func_020371d8();
        if (done) {
            break;
        }
        data_020907ec++;
    }
    func_0203495c();
    while (func_02034fc0() != 1) {
        VBlankIntrWait();
    }
    func_02034914();
    data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
}

unsigned short func_020364f4(unsigned short *param)
{
  char *new_var;
  unsigned short *new_var3;
  unsigned short i = 1;
  unsigned long new_var2;
  do
  {
    if (param)
    {
    }
    new_var2 = 2;
    new_var3 = (unsigned short *) (((char *) (&data_02090804)) + new_var2);
    if (((*new_var3) & ((0, 1 << i))) != 0)
    {
      int b = 0;
      unsigned int off = (i - 1) * 30;
      int a = 0;
      unsigned short *p = (unsigned short *) (((char *) data_02090814) + off);
      if (param[0] == ((unsigned short *) (((char *) data_02090814) + off))[11])
      {
        if (param[1] == ((unsigned short *) (((char *) data_02090814) + off))[12])
        {
          a = 1;
        }
      }
      if (a)
      {
        if (param[2] == ((unsigned short *) (((char *) data_02090814) + off))[13])
        {
          b = 1;
        }
      }
      if (b)
      {
        new_var = ((char *) data_02090830) + off;
        return *((unsigned short *) new_var);
      }
    }
    i++;
  }
  while (i < 4);
  return 0;
}

int func_020365b0(unsigned int index, unsigned int unused, unsigned int mask) {
    u32 c;
    u32 r;
    c = (*(unsigned short *)((char *)&data_02090804 + 2)) == 0;
    r = c & (1 << index);
    if (r != 0) {
        return 0;
    }
    return (int)((char *)data_02090814 + (index - 1) * 30);
}

u32 func_020365f0(param_1)
u32 param_1;
{
    u16 buf[7];
    u32 mask;
    u32 id;
    id = func_02003ffc();
    mask = (u16)(1 << param_1);
    if ((((u16 *)&data_02090804)[1] & mask) == 0) {
        func_02004010(id);
        return 0;
    }
    func_02004588((u16 *)&data_02090804, buf, 0xe);
    func_02004010(id);
    if (buf[2] & mask) return 2;
    if (buf[3] & mask) return 3;
    if (buf[4] & mask) return 4;
    if (buf[5] & mask) return 5;
    if (buf[6] & mask) return 6;
    return 1;
}

unsigned short func_020366d0(int index) {
    return *data_02072bf4[index];
}

unsigned short func_020366e4(void){return data_02090804;}

void func_020366f4(u16 val) {
    extern u16 data_02090804;
    data_02090804 = val;
}
