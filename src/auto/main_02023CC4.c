/* 17 functions from 0x02023CC4 to 0x02024C90 (main), found by ds-decomp. */
#include "common.h"
extern u8 data_0208b554[];
extern u32 data_02047d68[];
extern u32 data_02047a60[];
extern u32 data_02047d14[];
extern u32 data_02047d50[];
extern u32 data_02078dc8;
extern u32 data_02047da4[];
extern u32 data_02047d58[];
extern u32 data_0208b280;
extern unsigned int data_02079950;
extern unsigned int data_02047edc;
extern unsigned int data_0207994c;
extern unsigned int _L_02024b18;
extern unsigned int _L_02024b1c;
extern unsigned int _L_02024b10;
extern u16 _L_02024508;
extern u16 *_L_0202450c;
extern unsigned int data_02047edc;
extern unsigned int data_02047ec8;
extern unsigned int data_0208b284;
extern unsigned int data_02047e9c;
extern unsigned int data_02047ea4;
extern unsigned int data_02047a60[];
extern unsigned int data_020477b4;
extern unsigned int data_0208b288;
extern unsigned int data_0208b314;
extern unsigned int data_02073100;
extern unsigned int data_02078dc8;
extern unsigned int data_02045c34;
extern unsigned int data_02045bf4;
extern unsigned int data_02047a74;
extern unsigned char data_0207992c[32];
extern unsigned int data_02047a38[];
u32 func_02026bc4(u32, u32);
u16 func_020012c0(u32);
void func_0203309c(void);
void func_02000fb4(int);
void func_02001204(u32, u32, u32);
void func_0203f70c(void);
void func_0201a744(void);
void func_0201a220(void);
void func_02019a1c(void);
void func_020013c4(void);
void func_020011cc(void);
void func_0202f424(void);
s32 func_02032f14(s32, s32);
void func_020010c0(int);
void func_0201ac90(void);
void func_02026900(u32);
void func_02026828(u32);
void func_0203ef0c(int);
void func_0203ee30(void);
void func_020013e8(int, u32, int);
void func_02000fb4(int);
extern u16 data_0208b26c;
s32 func_0203ed94(u32, s32);
void func_02032d7c(u32);
void func_02024138(void);
void func_02024170(int, int);

extern unsigned int * _L_02024ba0;
extern unsigned int * _L_02024b9c;
extern u16 _L_02024ba4;
extern u16 _L_02024414;
extern u16 _L_02024410;
extern u8 _L_0202440c;
void func_02023cc4(void)
{
    s32 lim;
    s32 cursor;
    u32 player;
    u32 sel;
    s32 ret;
    s32 i;
    u32 tmp;
    u32 keyOld;
    u32 flag;
    u16 keys;
    u8 *obj;

    lim = 2;
    cursor = 0;
    player = *(u8 *)(*(u8 **)&data_0208b288 + 0x14);
    if (player == 0) {
        lim = 3;
    }
    tmp = func_02026bc4(player, 0x59);
    keyOld = func_02026bc4((*(u8 **)&data_0208b288)[0x14], 0x60);
    func_020010c0(3);
    func_020013e8(0xc0, (u32)data_0208b554, 0x400);
    func_0201ac90();
    func_02026900(data_02047d68[(*(u8 **)&data_0208b288)[0x14]]);
    func_02026828(data_02047a60[(*(u8 **)&data_0208b288)[0x128]]);
    func_02024170(0, player);
    func_0203309c();
    func_020012c0(data_02047d14[player]);
    func_02000fb4(3);
    *(u32 *)(*(u8 **)&data_0208b288 + 0x1a4) = keyOld;
    i = 2;
    do {
        func_0203ef0c(0);
        func_0203ee30();
        obj = *(u8 **)&data_0208b288;
        func_020013e8(0, *(u32 *)(obj + obj[0x17] * 0x34 + 0x80), 0x800);
        keys = data_0208b26c;
        flag = 0;
        if (keys & 0x80) {
            cursor++;
            flag = 1;
        }
        if (keys & 0x40) {
            cursor--;
            flag = 1;
        }
        if (cursor < 0) {
            cursor = lim - 1;
        }
        if ((u32)cursor > (u32)(lim - 1)) {
            cursor = 0;
        }
        ret = func_0203ed94((u32)data_02047da4, lim);
        if (ret != -1) {
            cursor = ret;
        }
        if ((keys & 1) != 0 || ret >= 0) {
            flag = 1;
        }
        if (flag != 0) {
            func_02001204(0x1e, 0x3f, 0);
            func_02024170(cursor, player);
        }
        sel = func_02032f14(0, i);
        func_0202f424();
        func_0201a744();
        func_0201a220();
        data_02078dc8 = 1;
        func_020013c4();
        if (i == 1) {
            func_020011cc();
        }
    } while (sel == 0);
    func_020010c0(3);
    func_0203f70c();
    data_02078dc8 = 1;
    func_0201ac90();
    func_02026900(data_02047d68[(*(u8 **)&data_0208b288)[0x14]]);
    func_02026828(data_02047a60[(*(u8 **)&data_0208b288)[0x128]]);
    func_02024138();
    func_0203309c();
    *(u32 *)(*(u8 **)&data_0208b288 + 0x120) = 0x1e;
    func_02000fb4(1);
    func_020011cc();
    obj = *(u8 **)&data_0208b288;
    while (obj[0x1a] == 3) {
        func_0203ef0c(0);
        func_0203ee30();
        obj = *(u8 **)&data_0208b288;
        func_020013e8(0, *(u32 *)(obj + obj[0x17] * 0x34 + 0x80), 0x800);
        if (*(u32 *)(obj + 0x120) == 0) {
            ret = func_0203ed94((u32)data_02047da4, 1);
            if ((data_0208b26c & 1) != 0 || ret >= 0) {
                func_02001204(0x1e, 0x3f, 0);
                obj[0x1a] = 1;
            }
            func_02032d7c(tmp);
        } else {
            *(u32 *)(obj + 0x120) = *(u32 *)(obj + 0x120) - 1;
            if (*(u32 *)(obj + 0x120) == 0) {
                func_02000fb4(2);
            }
        }
        if (obj[0x1a] == 3) {
            func_0202f424();
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            data_02078dc8 = 1;
            func_020013c4();
        }
    }
    obj[0x1a] = 1;
    *(u32 *)(*(u8 **)&data_0208b288 + 0xc) = 0;
    func_020010c0(3);
    func_020011cc();
}

void func_02024138(void) { volatile unsigned int pad[3]; func_0203f370(0,0x28,6,10,0x14,4); }

void func_02024170(int param_1, int param_2)
{
    int n = 8;
    if (param_2 == 0) {
        n = 0xc;
    }
    func_0203f370(0, 0x18, 6, 6, 0x14, n);
    switch (param_1) {
    case 0:
        func_0203f370(0, 0x24, 6, 6, 0x14, 4);
        break;
    case 1:
        func_0203f370(0, 0x28, 6, 0xa, 0x14, 4);
        break;
    case 2:
        if (param_2 == 0) {
            func_0203f370(0, 0x2c, 6, 0xe, 0x14, 4);
        }
        break;
    }
}

void func_0203f70c(void);
void func_020010c0(int);
void func_020013c4(void);
void func_0201ac90(void);
void func_02025e04(void);
u32 func_02026bdc(u32);
void func_0202645c(u32, int, int);
void func_02026900(u32);
void func_02026828(u32);
void func_020243b0(void);
void func_0203ef0c(int);
void func_0203ee30(void);
void func_020013e8(int, u32, int);
void func_020254c8(void);
void func_0201a744(void);
void func_0201a220(void);
void func_02019a1c(void);
void func_02000fb4(int);
void func_0203f3d4(void);
void func_0202426c(void)
{
    s32 cnt;
    cnt = 2;
    func_0203f70c();
    func_020010c0(1);
    func_020013c4();
    *(u32 *)&data_0208b284 = 0;
    func_0201ac90();
    func_02025e04();
    func_0202645c(func_02026bdc((u32)&data_02047e9c), 1, 1);
    func_02026900((u32)&data_02047ea4);
    func_02026828(*(u32 *)((u32)data_02047a60 + *(u8 *)(*(u8 **)&data_0208b288 + 0x128) * 4));
    func_020243b0();
    *(u32 *)&data_0208b284 = (u32)func_0203f3d4;
    if ((*(u8 **)&data_0208b288)[0x1a] == 4) {
        do {
            func_020013c4();
            func_0203ef0c(0);
            func_0203ee30();
            func_020013e8(0, *(u32 *)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x17] * 0x34 + 0x80), 0x800);
            func_020254c8();
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            *(u8 *)&data_02078dc8 = 1;
            if (cnt != 0) {
                cnt--;
                if (cnt == 0) {
                    func_02000fb4(3);
                }
            }
        } while ((*(u8 **)&data_0208b288)[0x1a] == 4);
    }
    func_0203f70c();
    *(u8 *)&data_02078dc8 = 1;
    func_020010c0(1);
}

void func_020243b0(void) { volatile unsigned int pad[4]; func_0203f370(0,0x24,6,6,0x14,4); }

void func_020243e8(void) { data_02079950=0; *(unsigned char *)&data_020477b4=1; *(unsigned char *)&data_0207994c=0; }

void func_02024894(void) {
    #define G ((unsigned char *)*(unsigned int *)&data_0208b288)
    func_020013e8(0, *(unsigned int *)(G + G[0x16] * 0x34 + 0x80), 0x800);
    func_020013e8(0, *(unsigned int *)(G + G[0x17] * 0x34 + 0x80), 0x800);
    func_020345d0(*(unsigned int *)(G + 0x168), (void *)&data_02045c34);
    func_02024748(3);
    func_02024748(1);
}

void func_0202491c(void) {
    func_020013e8(0xc0, (unsigned int)(&data_0208b314), 0x80);
    func_020013e8(0, *(unsigned int *)&data_02073100, 0x800);
    *(unsigned char *)&data_02078dc8 = 1;
    func_020345d0(*(unsigned int *)(*(unsigned int *)&data_0208b288 + 0x16c), (unsigned int)(&data_02045bf4));
    func_02024748(0);
    func_02024748(4);
}

void func_02024998(void) {
    #define G ((unsigned char *)*(volatile unsigned int *)&data_0208b288)
    unsigned char *p;
    func_02001288();
    func_02026828(((unsigned int *)&data_02047a74)[G[0x128]]);
    func_02024748(1);
    p = G;
    func_020013e8(0, *(unsigned int *)(p + p[0x16] * 0x34 + 0x80), 0x800);
    p = G;
    func_020013e8(0, *(unsigned int *)(p + p[0x17] * 0x34 + 0x80), 0x800);
    func_020345d0(*(unsigned int *)(G + 0x168), (void *)&data_02045c34);
    func_0203459c(*(unsigned int *)(G + 0x168), (void *)&data_02045c34);
}

void func_02024a4c(void)
{
  unsigned int i;
  unsigned char *p;
  func_02001364();
  func_02024748(2);
  func_020010c0(2);
  func_020013e8(0xc0, (unsigned int) (&data_0208b314), 0x80);
  func_020013e8(0, *((unsigned int *) (&data_02073100)), 0x800);
  *((unsigned char *) (&data_02078dc8)) = 1;
  func_020011cc();
  func_02026828(data_02047a38[*((unsigned char *) ((*((unsigned int *) (&data_0208b288))) + 0x128))]);
  func_020345d0(*((unsigned int *) ((*((unsigned int *) (&data_0208b288))) - (-0x16c))), (void *) (&data_02045bf4));
  p = data_0207992c;
  i = 7;
  do
  {
    *(p++) = 0;
    p = p++;
    *p = 0;
    p = p++;
    *p = 0;
    p = p++;
    *p = 0;
  }
  while (--i);
  p[0] = 0;
  *(++p) = (*((unsigned char *) (&data_0207994c)) = 0);
  func_020011cc();
  func_02000fb4(2);
}

void func_02024b38(void) {
  unsigned int uVar2;
  unsigned char cVar1;

  uVar2 = func_02034610(0x16);
  cVar1 = func_02012a1c(*(unsigned int *)(*(int *)((unsigned char *)data_02079950 + 0xc) + 4), (unsigned int)(&data_02047edc), uVar2);

  func_02024f80(7, (unsigned char)(cVar1 + 2), 3, 0);
  func_020013e8(0xc0, (unsigned int)(&data_0208b314), 0x80);
}

void func_02024ba8(void) { return; }

void func_02024bac(void)
{
    unsigned int i;
    unsigned int n;
    void (*fn)(void);
    unsigned char *obj;
    if (data_02079950 != 0) {
        obj = (unsigned char *)data_02079950;
        fn = *(void (**)(void))(obj + 4);
        n = 0;
        if (fn != 0) {
            fn();
        }
        fn = *(void (**)(void))(((unsigned char *)data_02079950) + 8);
        if (fn != 0) {
            fn();
        }
        i = 0;
        while (i < ((unsigned char *)data_02079950)[0x10]) {
            unsigned char *elem = *(unsigned char **)(((unsigned char *)data_02079950) + 0xc) + i * 0x14;
            func_02033fac(*(char **)(elem + 4), *(s16 *)data_02079950, (s16)(*(u16 *)(((unsigned char *)data_02079950) + 2) + n), 0xf, 0);
            n = (u8)(n + 1);
            i = (u8)(i + 1);
        }
        func_02024c90();
    } else {
        data_02079950 = (unsigned int)&data_02047ec8;
    }
}

extern unsigned int data_02075124;
typedef struct { int u0, u4, a8, aC, a10, a14, a18, a1C, a20, a24; } PadState;
extern PadState *data_0208b28c;
extern u16 data_0208b26c;

void func_02024418(void) {
    u16 k;
    data_0208b28c->a8 = 0;
    data_0208b28c->aC = 0;
    data_0208b28c->a20 = 0;
    data_0208b28c->a24 = 0;
    data_0208b28c->a10 = 0;
    data_0208b28c->a14 = 0;
    data_0208b28c->a18 = 0;
    data_0208b28c->a1C = 0;
    k = data_0208b26c;
    if (k & 0x1) data_0208b28c->a8 = 1;
    if (k & 0x2) data_0208b28c->aC = 1;
    if (k & 0x200) data_0208b28c->a20 = 1;
    if (k & 0x100) data_0208b28c->a24 = 1;
    if (k & 0x40) data_0208b28c->a10 = 1;
    if (k & 0x80) data_0208b28c->a14 = 1;
    if (k & 0x20) data_0208b28c->a18 = 1;
    if (k & 0x10) data_0208b28c->a1C = 1;
}

extern u16 data_0208aed0[12];
extern u32 data_0208b288;
extern u8 data_0208b258;
extern u16 data_02078df0;
extern u16 data_02078dd4;
extern u8 data_02047eb0;
extern u32 data_02079950;
void func_020291e4(void);
void func_02024510(void)
{
  u16 *p = (u16 *) data_0208aed0;
  u8 *obj;
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0;
  p[5] = 0;
  p[6] = 0;
  p[7] = 0;
  p[8] = 0;
  p[9] = 0;
  if (data_0208aed0 && data_0208aed0)
  {
  }
  p[10] = 0;
  p[11] = 0;
  ;
  *((u8 *) (&data_0208b258)) = 0;
  (*((u8 **) (&data_0208b288)))[0x1b] = 0;
  *((u16 *) ((*((u8 **) (&data_0208b288))) + 0x30)) = 0;
  data_02078df0 = 0;
  data_02078dd4 = 0;
  func_020291e4();
  *(obj = (u8 *) (0x15a + (*((u8 **) (&data_0208b288))))) = 0;
  *((u8 *) (&data_02078dc8)) = 0;
  data_02047eb0 = 1;
  data_02079950 = 0;
}

extern u32 data_02047c50[4];
extern u8 data_0207992c[32];
extern u32 data_0208b294;
extern u32 data_0208b290;
void func_02001204(u32 a, u32 b, u32 c);
void func_020245d8(void)
{
  u16 i;
  u32 *t;
  u8 *pb;
  u32 *obj;
  u32 uv5;
  int new_var;
  u32 uv6;
  if (data_0208b26c == 0)
  {
    return;
  }
  i = 0;
  new_var = 1;
  while (data_02047c50[i] != 0)
  {
    t = (u32 *) data_02047c50[i];
    pb = &data_0207992c[i];
    if ((data_0208b26c & t[*pb]) != 0)
    {
      *(&data_0207992c[i]) = (*(&data_0207992c[i])) + new_var;
      if (t[*(&data_0207992c[i])] == 0)
      {
        if (1)
        {
        }
        *(&data_0207992c[i]) = (*(&data_0207992c[i])) + new_var;
        obj = (u32 *) data_0208b288;
        uv6 = t[*pb];
        uv5 = obj[2];
        if (!((uv5 & uv6) == 0))
        {
          obj[2] = uv5 & (~uv6);
        }
        else
        {
          ((u32 *) data_0208b288)[2] = uv5 | uv6;
          func_02001204(3, 0x3f, 0);
        }
        *(&data_0207992c[i]) = 0;
      }
    }
    else
    {
      *(&data_0207992c[i]) = 0;
    }
    i = i + new_var;
  }

  if (((*((u32 *) ((*((u32 *) data_0208b294)) + 0x64))) & 0x200) != 0)
  {
    return;
  }
  obj = (u32 *) data_0208b288;
  if ((((u32 *) data_0208b288)[2] & 0x800) == 0)
  {
    return;
  }
  do
  {
  }
  while (0);
  *((u32 *) ((*((u32 *) data_0208b290)) + 0x1bc)) = new_var;
  ((u32 *) data_0208b288)[2] = ((u32 *) data_0208b288)[2] & (~0x800);
  new_var += 0;
}

int func_02024748(u32 param_1)
{
  switch (param_1)
  {
    case 0:
      func_0203f370(0, 0x27, 0, 0xe, 0x20, 4);
      return;

    case 1:
      func_0203f370(0, 0x2b, 0, 0xe, 0x20, 4);
      return;

    case 2:
      func_0203f370(0, 0x2f, 0, 0xe, 0x20, 4);
      return;

    case 3:
      func_0203f370(0, 0x1a, 0, 6, 0x20, 4);
      return;

    case 4:
      func_0203f370(0, 0x1e, 0, 6, 0x20, 4);
      return;

    case 5:
      func_0203f370(0, 0x22, 0, 6, 0x20, 4);

  }

  return;
}

