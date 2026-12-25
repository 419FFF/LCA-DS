/* 18 functions from 0x0203E808 to 0x0203F70C (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02075120;
extern u32 data_0209a04c;
extern u32 data_0209a048;
extern u16 data_0209a038;
extern u16 data_0209a03c;
extern u32 data_0209a044;
extern u8 data_0208b314[];
extern u32 data_02073100;
extern u8 data_02078dc8;
extern u32 data_0208b288;
extern u8 data_0208b954[];
extern u8 data_02045bf4[];
extern u32 data_02073104, data_02073108, data_0207310c, data_02073110;

extern u32 data_020952bc;
extern u32 data_020952dc;
extern u32 data_020952a0;
extern u32 data_020952cc;
extern u32 data_020952c8;
extern u32 data_020952c4;
extern u32 data_020952a8;
extern u32 data_020730ec[];
extern u32 data_020952d0;
extern u32 data_020952b0;
extern u32 data_020730a4[];
extern u32 data_020730c8[];
extern u32 data_0207305c[];
extern u32 data_02073080[];
extern u32 data_02073040[];
extern u32 data_020952ac;
extern u32 data_020952d8;
extern u32 data_020952a4;
extern u32 data_020952b8;
extern u32 data_020952d4;
extern u32 data_020952b4;
extern void func_0203e620(void);
extern void func_0203e4a8(u32, u32, u32, u32, u32, u32);
extern u32 func_02003ab8(u32, u32, u32);
extern void func_0203e2d0(u32);
extern u32 func_0203ddcc(u32);
extern u32 func_0203ca40(u32 *, u32, u32, u32, u32);
extern void func_0203ccc8(u32);
extern void func_0203eba4(u32);
extern void func_0203eb64(u32);
extern void func_0203eb24(u32);
extern void func_0203c4e0(u32);
void func_0203e808(int param_1, int param_2, u32 param_3)
{
  u32 local_30[8];
  u32 uVar5;
  u32 uVar6;

  if (data_020952a0 != 0)
  {
    func_0203e620();
  }
  data_020952c8 = 0xffffffff;
  data_020952d0 = 0xffffffff;
  data_020952cc = 0xffffffff;
  data_020952d8 = 8;
  if (param_2 != 0)
  {
    data_020952c4 = 0;
    data_020952b0 = 0;
    func_0203e4a8(0, (u32)&data_020952b4, 0, 0, param_2, param_3);
  }
  else
  {
    if (data_020952c4 == 0)
    {
      data_020952c4 = func_02003ab8(0, 0xffffffff, (u32)&data_020952b4);
    }
    data_020952b0 = (u32)&data_020952b4;
    func_0203e4a8(data_020952c4, (u32)&data_020952b4, 0, data_020952b8, 0, 0);
  }
  uVar6 = data_020952d8;
  data_020952a8 = 0;
  data_020952a4 = 0;
  data_020952d8 = 0;
  func_0203e2d0(uVar6);
  uVar5 = func_0203ddcc(data_020730ec[param_1]);
  data_020952d0 = uVar5;
  if (param_2 == 0)
  {
    uVar5 = func_0203ea70(data_020730a4[param_1]);
    data_020952ac = uVar5;
    uVar5 = func_0203ea70(data_020730c8[param_1]);
    data_020952dc = uVar5;
    uVar5 = func_0203ddcc(data_0207305c[param_1]);
    data_020952a4 = uVar5;
  }
  local_30[0] = data_02073040[0];
  uVar5 = func_0203ca40(local_30, 5, data_020952d8, 0x10, 1);
  data_020952b8 = uVar5;
  func_0203ccc8(data_020952a4);
  uVar5 = data_020952a0;
  data_020952a0 = 1;
  func_0203eba4(uVar5);
  func_0203eb64(data_02073080[0]);
  func_0203eb24(data_020952dc);
  func_0203c4e0(1);
  data_020952a8 = data_020952dc;
  data_020952b0 = 0;
  return;
}

int func_0203ea70(void *arg) {
    unsigned int stack[0x11]; int result; unsigned int length;
    func_020071f4(stack);
    if (func_02006e98(stack, arg) == 0) return 0;
    length = stack[9] - stack[8];
    if (length == 0) { func_02006e4c(stack); return 0; }
    result = func_02003ab8(0, ~0u, length);
    if (result == 0) { func_02006e4c(stack); return 0; }
    func_02006d90(stack, result, length);
    func_02006e4c(stack);
    return result;
}

void func_0203eb24(unsigned int arg) { extern unsigned int data_020952bc, data_020952b8; data_020952b8 = arg; if (data_020952bc != 0) func_0203d62c(); }

void func_0203eb64(unsigned int arg) { extern unsigned int data_020952bc, data_020952a4; data_020952a4 = arg; if (data_020952bc != 0) func_0203d644(); }

void func_0203eba4(unsigned int arg) { extern unsigned int data_020952bc, data_020952d8; data_020952d8 = arg; if (data_020952bc != 0) func_0203d65c(); }

int func_0203ebe4(unsigned int a, unsigned int b, unsigned int c) {
    extern unsigned int data_020952bc, data_020952a0, data_020952dc;
    unsigned int v;
    int r;
    if (data_020952bc == 0) {
        return -1;
    }
    if (a & 0x80000000u) {
        v = data_020952a0;
        if (v == 0xffffffffu) {
            return -1;
        }
        return func_0203e008(v & 0x7fffffffu, a, b, c);
    }
    v = data_020952dc;
    r = (int)v;
    if (v == 0xffffffffu) {
        return r;
    }
    return func_0203e008(v, a, b, c);
}

void func_0203ec80(void) {
extern unsigned int data_020952d8,data_020952a4,data_020952b8,data_020952d4,data_020952b4,data_020952d0,data_020952b0,data_020952bc,data_020952cc,data_020952dc,data_020952a0;
data_020952d8=64;data_020952a4=64;data_020952b8=64;data_020952d4=64;data_020952b4=0;data_020952d0=0;data_020952b0=0;data_020952bc=0xffffffff;data_020952cc=0xffffffff;data_020952dc=0xffffffff;data_020952a0=0;
}

extern unsigned int data_020952bc;
void func_0203ed24(void) {
    extern unsigned int data_020952bc;
    if (data_020952bc != 0) func_0203c4e0(0);
}

void func_0203ed5c(void) {
    extern unsigned int data_020952bc;
    if (data_020952bc != 0) {
        func_0203c4e0(1);
    }
}

unsigned int func_0203ed94(unsigned short (*items)[4], unsigned int count) {
    extern unsigned int data_0209a048;
    extern unsigned short data_0209a038, data_0209a03c;
    unsigned int i, result = ~0u;
    if (data_0209a048 != 0) {
        for (i = 0; i < count; i++) {
            unsigned short x0 = items[i][0], y0 = items[i][1];
            unsigned short x1 = items[i][2], y1 = items[i][3];
            if (data_0209a038 >= x0 && data_0209a038 < x1 &&
                data_0209a03c >= y0 && data_0209a03c < y1) {
                result = i;
                break;
            }
        }
    }
    return result;
}

extern void func_02007a60(void);
extern int func_02007a08(void *);
extern void func_02007668(void *, void *);
void func_0203ee30(void) {
    u8 buf[8];
    u16 out[4];
    u16 c;
    if (data_02075120 != 0 && data_0209a04c == 0) {
        data_0209a048 = 0;
        return;
    }
    do {
        func_02007a60();
    } while (func_02007a08(buf) != 0);
    func_02007668(out, buf);
    c = out[2];
    if (c != 0 && out[3] == 0) {
        data_0209a038 = out[0] >> 3;
        data_0209a03c = out[1] >> 3;
        data_0209a048 = 1;
    } else {
        data_0209a048 = 0;
    }
    data_0209a044 = c;
}

extern u16 data_0208b264;
extern u16 data_0208b26c;
extern u16 data_02075120;
extern u32 data_0209a04c;
extern u32 data_0209a040;
extern u32 data_0207512c;
extern void func_02008228(int, int, int);
extern int func_02008118(int);
extern void func_020017fc(void);
extern void func_020017b0(void);
extern void func_0203f0d4(void);
extern void func_02009e50(void);
void func_0203ef0c(u8 *param)
{
    u16 prev;
    u16 cur;
    int trig;
    cur = (u16) ((((*((volatile u16 *) 0x4000130)) | (*((volatile u16 *) 0x27fffa8))) ^ 0x2fff) & 0x2fff);
    prev = data_0208b264;
    trig = (prev ^ cur) & cur;
    data_0208b26c = trig;
    data_0208b264 = cur;
    if (param != 0)
    {
        *((u16 *) (param + 0xfc)) = data_0208b26c;
        *((u16 *) (param + 0xfe)) = data_0208b264;
    }
    if (((int) ((*((volatile u16 *) 0x27fffa8)) & 0x8000)) >> 15)
    {
        if (data_02075120 == 0)
        {
            func_02008228(0xc, 0, 0);
        }
        else
            if (data_0209a04c != 0)
        {
            func_020017fc();
            *((volatile u32 *) 0x4001000) &= ~0x10000;
            func_02008118(0);
            data_0209a04c = 0;
        }
    }
    else
        if (data_0209a04c == 0)
    {
        func_020017b0();
        *((volatile u32 *) 0x4001000) |= 0x10000;
        if (func_02008118(1) == 0)
        {
            data_0209a040 = 1;
        }
        data_0209a04c = 1;
    }
    if (data_0207512c != 0)
    {
        func_0203f0d4();
        func_02009e50();
    }
    if (data_0209a040 == 1)
    {
        if (func_02008118(1) == 1)
        {
            data_0209a040 = 0;
        }
    }
    if (data_02075120 == 0)
    {
        return;
    }
    if (data_0209a04c == 0)
    {
        data_0208b26c = 0;
        data_0208b264 = 0;
    }
}

void func_0203f0d4(void)
{
  u8 uVar6 = 5;
  u32 uVar3;
  u32 uVar4;
  s32 iVar2;
  u16 cVar1;
  s32 r9;
  s32 r8;
  u32 local0 = 0x1f;
  u32 local1 = 0xb;
  if (((s32) ((*((u16 *) 0x027fffa8)) & 0x8000)) >> 15)
  {
    func_020084fc();
  }
  func_02001364();
  if (data_02075120 != 0)
  {
    func_02034a78();
    func_0203495c();
    if (func_02034fc0() != 1)
    {
      do
      {
        VBlankIntrWait();
      }
      while (func_02034fc0() != 1);
    }
    func_02034914();
  }
  func_020010c0(2);
  {
    u32 *reg = (u32 *) 0x04001000;
    *reg = ((*reg) & 0xffffe0ff) | (iVar2 = 0x1800);
  }
  func_020013e8(0xc0, (u32) data_0208b314, 0x80);
  func_020013e8(0, data_02073100, 0x800);
  data_02078dc8 = 1;
  iVar2 = 0;
  do
  {
    func_02034604();
    iVar2 = iVar2 + 1;
  }
  while (iVar2 < 0x3c);
  func_0203459c(*((u32 *) ((*((u32 *) data_0208b288)) + 0x16c)), (u32) data_02045bf4);
  if ((*((u8 *) ((*((u32 *) data_0208b288)) + 0x128))) == 3)
  {
    uVar6 = 6;
  }
  uVar3 = func_02034610(0x1e);
  cVar1 = func_02012a1c(data_0208b954, &data_02073104, uVar3);
  func_02024f80(8, (u8) (cVar1 + 2), 6, data_02073100);
  func_02001450(data_0208b954, 10, 1);
  if ((*((u8 *) ((*((u32 *) data_0208b288)) + 0x128))) == 3)
  {
    uVar3 = func_02034610(0x1f);
    func_02012a1c(data_0208b954, &data_02073108, uVar3);
    func_02001450(data_0208b954, 0xb, 1);
  }
  func_02000fb4(2);
  r9 = 0x3c;
  r8 = 0;
  if (data_02075120 != 0)
  {
    r9 = 0x258;
  }
  if (r9 <= 0)
  {
    return;
  }
  do
  {
    func_02034604();
    uVar4 = func_02034610(0x1e);
    cVar1 = func_02012a1c(data_0208b954, &data_0207310c, uVar4);
    func_02024f80(8, (u8) (cVar1 + 2), uVar6, data_02073100);
    func_02001450(data_0208b954, 10, 1);
    if ((*((u8 *) ((*((u32 *) data_0208b288)) + 0x128))) == 3)
    {
      uVar4 = func_02034610(local0);
      func_02012a1c(data_0208b954, &data_02073110, uVar4);
      func_02001450(data_0208b954, local1, 1);
    }
    r8 = r8 + 1;
  }
  while (r8 < r9);
}

#pragma opt_propagation off
void func_0203f370(u32 a, u32 b, u32 c, u32 d, u16 e, u16 f) {
    u16 *src = (u16 *)0x06201000;
    u16 *dst = (u16 *)0x06201000;
    u32 i;
    src += a;
    dst += c;
    src += b * 32;
    dst += d * 32;
    for (i = 0; i < f; i++) {
        func_02004588(src, dst, e << 1);
        dst += 32;
        src += 32;
    }
}
#pragma opt_propagation reset
extern unsigned int data_0208b288;
extern unsigned short data_04000054, data_04000050, data_04001054;
extern unsigned int data_02079928;
void func_0203f3d4(void) {
    func_0203f44c();
    if (*(u8 *)(*(u32 *)&data_0208b288 + 0x1a) == 3) {
        *(volatile u16 *)0x4000050 = 0xd7;
    } else {
        *(volatile u16 *)0x4000050 = 0xdf;
    }
    *(volatile u16 *)0x4000054 = **(u16 **)&data_0208b288;
    *(volatile u16 *)0x4001054 = (*(u16 **)&data_0208b288)[1];
    func_0203fab0();
}

int func_0203f44c(void)
{
  extern unsigned char data_0208aeb4;
  unsigned char new_var;
  extern unsigned char data_020799cc;
  extern unsigned char data_020799d8;
  extern unsigned char data_020799d0;
  int k;
  if (data_0208aeb4 != 0)
  {
    if (1)
    {
      return;
    }
  }
  if (((!data_020799cc) && (!data_020799cc)) && (!data_020799cc))
  {
  }
  k = 16 - (*((unsigned short *) data_0208b288));
  *((volatile unsigned short *) 0x5000000) = (unsigned short) (((((unsigned short) (((new_var = data_020799d8) * k) >> 4)) << 10) | (((unsigned short) (((unsigned short) (data_020799d0 * k)) >> 4)) << 5)) | ((unsigned short) ((data_020799cc * k) >> 4)));
}

extern u8 data_020799cc;
extern u8 data_020799d0;
extern u8 data_020799d8;
void func_0203f4e8(void)
{
  if (((*((u32 *) ((*((u8 **) (&data_0208b288))) + 0x0c))) & 0x10) == 0)
  {
    *((volatile u16 *) 0x05000000) = (u16) (((data_020799d8 << 10) | (data_020799d0 << 5)) | data_020799cc);
    if ((*((u16 *) ((*((u8 **) (&data_0208b288))) + 0x30))) >= 0x78)
    {
      *((volatile u16 *) 0x04000050) = 0xdf;
      *((volatile u16 *) 0x04000054) = *((u16 *) (*((u8 **) (&data_0208b288))));
    }
    else
    {
      *((volatile u16 *) 0x04000050) = 0x1242;
      *((volatile u16 *) 0x04000052) = 0x1003;
    }
  }
  data_020799d0 += 0;
  *((volatile u16 *) 0x04001054) = ((u16 *) (*((u8 **) (&data_0208b288))))[1];
  func_0203fab0();
}

void func_0203f5c4(void)
{
    extern u32 data_0208b288;
    extern u32 data_02079928;
    u8 *obj;
    u8 *ent;
    if (*(u32 *)(*(u32 *)&data_0208b288 + 0xc) & 0x10) {
        *(u32 *)0x4000000 = (*(u32 *)0x4000000 & ~0x1f00) | 0x1900;
        obj = (u8 *)*(u32 *)&data_0208b288;
        ent = obj + obj[0x16] * 0x34;
        if (ent[0x73] == 4) {
            *(u16 *)0x400000e = (*(u16 *)0x400000e & 0x43) | 0x408;
        } else {
            *(u16 *)0x400000e = (*(u16 *)0x400000e & 0x43) | 0x508;
        }
        return;
    }
    if (data_02079928 == 0) {
        *(u16 *)0x400000a = (*(u16 *)0x400000a & 0x43) | 0x420c;
    } else {
        *(u16 *)0x400000a = (*(u16 *)0x400000a & 0x43) | 0x290;
    }
    *(u32 *)0x4000000 = (*(u32 *)0x4000000 & ~0x1f00) | 0x1b00;
    obj = (u8 *)*(u32 *)&data_0208b288;
    ent = obj + obj[0x16] * 0x34;
    if (ent[0x73] == 4) {
        *(u16 *)0x400000e = (*(u16 *)0x400000e & 0x43) | 0x404;
    } else {
        *(u16 *)0x400000e = (*(u16 *)0x400000e & 0x43) | 0x504;
    }
}

