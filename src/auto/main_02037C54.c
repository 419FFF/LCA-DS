/* 30 functions from 0x02037B50 to 0x02038AC8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02090ae0;
extern u32 data_02090ae4[3];
extern u32 data_02090af0[3];
extern u32 data_02090b00;
extern u32 data_02090b04;
extern u32 data_02090b14[3];
extern u32 data_02090b20[6];
extern u32 data_02090b08[3];
extern u32 data_02090afc;
extern u32 data_02090b00;
#define FN_RET void
extern FN_RET func_020386f4(void);
extern void func_020049a8(u32, int);

extern u32 data_02090afc;
extern u32 data_0208b260;
extern u8 *data_0208b288;
extern u8 data_02090874;
extern u8 data_02090878;
extern void *func_0201a9cc(int);
extern void func_02019a14(void *, void *);
extern void func_0201980c(void *, int, int);
extern void func_0201ab78(void *);
extern void func_02012938(void *, int, int);
extern void func_02038254(u8 *);

extern void func_02039254(void);
extern unsigned char data_020909e0[];
extern unsigned int data_02090890;
extern void func_0200354c(void *, int);
extern void func_020392f4(void);
extern void func_02004a90(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int func_02004da8(void);
extern void func_02004e64(int);
extern void func_02004dd4(unsigned int);
extern void func_02038c50(int);
extern void func_0203aba0(int);
extern void func_02039354(void);
extern void func_020047d0(int);
extern int func_02005068(int);
extern void func_02038d64(void);
extern void func_020398b0(void);
extern void func_0203aa84(void);

extern u8 data_02075130[];
extern u8 data_02090894[];
extern u8 data_0209089c[];
extern u16 data_0208b274;
extern u16 data_0208b278;
extern u8 data_0208b25c;
extern u8 data_02072c80[];
extern u32 data_02073100;
extern u8 data_02072f00[];
extern u8 data_02072f0c[];
extern u8 data_02045bf4[];
extern u8 data_02090870;
extern u32 data_02072c60[];
extern u32 data_02047a74[];
/* what one player sends each frame */
typedef struct {
    u8 unk_00[4];
    u16 pressed;       /* 0x4 */
    u16 held;          /* 0x6 */
} PlayerInput;

typedef struct {
    u8 unk_00[0x64];
    u32 flags;         /* 0x64 */
    u8 unk_68[0x94];
    u16 pressed;       /* 0xfc */
    u16 held;          /* 0xfe */
} Player;

typedef struct {
    u8 unk_00[0xc];
    u32 flags;         /* 0xc */
    u8 unk_10[7];
    u8 screen;         /* 0x17 */
    u8 unk_18[3];
    u8 paused;         /* 0x1b */
    u8 unk_1c[0xd6];
    u16 timers[4];     /* 0xf2 */
} GameState;

#define GAME (*(GameState **)&data_0208b288)

extern u8 data_0208b294[];
#define PLAYERS ((Player **)data_0208b294)
#define PLAYER_COUNT (*(s16 *)data_02075130)
#define HELD ((u16 *)data_02090894)
#define PRESSED ((u16 *)data_0209089c)
extern u32 data_0209088c;
extern u8 *data_0208b28c;
extern char data_0208b954[];
extern char data_02072f18[];
extern u8 data_0208b314[];
extern u8 data_02072f1c[];
extern u8 data_02072f28[];
extern u16 data_0208b270;
extern u32 data_0208b280;
extern u8 data_02078dc8;
extern void func_020013e8(u32, u32, u32);
extern void func_02004588();
extern void func_0203066c(void);
extern void func_020333e4(void);
extern int func_0203474c(void);
extern void func_0201ac90(void);
extern void func_02026900(void *);
extern void func_02026828(u32);
extern void func_0203459c(u32, void *);
extern u32 func_02026bdc(u32);
extern void func_0202645c(u32, u32, u32);
extern void func_02024748(u32);
extern void func_02001204(u32, u32, u32);
extern u32 func_02034610(u32);
extern int func_02012a1c(char *, char *, ...);
extern void func_02024f80(u32, u8, u32, u32);
extern void func_02033fac(char *, s16, int, int, u32, ...);
extern int func_02037558(void);
extern void func_02038214(void);
extern void func_020382a4(void);

int func_02037c54(void)
{
    extern u8 data_020908e0[];
    extern u16 data_020908a4[16];
    int result = 0;
    int i;
    int count;
    PlayerInput *inputs;

    for (i = 0; i < 4; i++) {
        HELD[i] = 0;
        PRESSED[i] = 0;
        if (((u32 *)data_020908a4)[i] != 0) {
            inputs = (PlayerInput *)data_020908e0;
            HELD[i] = ((PlayerInput *)(u32)(u64)(u32)&inputs[(s32)(s64)i])->held;
            PRESSED[i] = ((PlayerInput *)(u32)(u64)(u32)&inputs[(s32)(s64)i])->pressed;
        }
    }

    data_0208b274 = 0;
    data_0208b278 = 0;
    count = PLAYER_COUNT;
    for (i = 0; i < count; i++) {
        data_0208b278 |= PRESSED[i];
        data_0208b274 |= HELD[i];
    }

    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x80), 0x800);

    switch (*(u8 *)&data_0208b260) {
    case 2:
        if (data_0208b25c == 0) {
            func_020382a4();
            func_0203474c();
            func_0201ac90();
            func_02004588(data_02072c80, 0x5000200, 0x200);
            func_02004588(data_02072c80, 0x5000600, 0x200);
            func_020013e8(0, data_02073100, 0x800);
            func_02026900(data_02072f00);
            func_02026828((u32)data_02072f0c);
            func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
            func_020333e4();
            func_0203066c();
            data_0208b25c = 1;
        } else {
            *(u8 *)&data_0208b260 = 3;
        }
        break;
    case 3:
        func_02033158();
        func_0203066c();
        if (PRESSED[0] & 8) {
            *(u8 *)&data_0208b260 = 4;
            data_0208b25c = 0;
        }
        func_0201a744();
        func_0201a220();
        func_02019a1c();
        break;
    case 4:
        if (data_0208b25c == 0) {
            func_0201ac90();
            func_0202645c(func_02026bdc(data_02072c60[data_02090870]), 0, 1);
            func_02024510();
            data_0208b25c = 1;
        } else {
            func_02026828(data_02047a74[data_0208b288[0x128]]);
            func_02024748(1);
            func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
            *(u8 *)&data_0208b260 = 5;
            GAME->paused = 0;
            func_02038214();
            for (i = 0; i < PLAYER_COUNT; i++) {
                PLAYERS[i]->flags |= 0x80;
                GAME->timers[i] = 0x5a;
            }
            data_0209088c = 0;
        }
        break;
    case 5:
        for (i = 0; i < PLAYER_COUNT; i++) {
            PLAYERS[i]->pressed = PRESSED[i];
            PLAYERS[i]->held = HELD[i];
        }
        if ((PLAYERS[0]->pressed & 8) && (GAME->flags & 0x200)
            && *(int *)(data_0208b28c + 4) > 10) {
            func_02001204(1, 0x3f, 0);
            GAME->paused ^= 1;
            if (GAME->paused) {
                func_0202491c();
            } else {
                func_02024894();
            }
        }
        if (GAME->paused) {
            u16 length = func_02012a1c(data_0208b954, data_02072f18, func_02034610(0x16));

            func_02024f80(7, length + 2, 3, 0);
            func_02033fac(data_0208b954, -1, 8, 15, 0);
        } else {
            func_0202f424();
            func_0201a744();
            func_0201a220();
            func_0201b3e4();
            func_02019a1c();
        }
        if (*(int *)(data_0208b28c + 4) == 0) {
            *(u8 *)&data_0208b260 = 6;
        }
        func_02027584();
        break;
    case 6:
        func_0201ac90();
        func_02004588(data_02072c80, 0x5000200, 0x200);
        func_02004588(data_02072c80, 0x5000600, 0x200);
        func_020013e8(0xc0, (u32)data_0208b314, 0x80);
        func_02026900(data_02072f1c);
        func_02026828((u32)data_02072f28);
        func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
        *(u8 *)&data_0208b260 = 7;
        break;
    case 7:
        data_0208b270 = PRESSED[0];
        switch (func_02037558()) {
        case 1:
            *(u8 *)&data_0208b260 = 4;
            data_0208b25c = 0;
            break;
        case 2:
            data_0208b25c = 0;
            *(u8 *)&data_0208b260 = 2;
            break;
        case 3:
            result = 1;
            break;
        }
        break;
    }

    data_0208b280++;
    data_02078dc8 = 1;
    if (result) {
        func_0203495c();
    }
    return result;
}

void func_02038214(void) {
    u8 *p = func_0201a9cc(0);

    *(u32 *)(p + 0x20) = 128;
    *(u32 *)(p + 0x24) = 32;

    func_02019a14(p, func_02038254);

    *(u8 *)(p + 0x138) |= 16;
    return;
}

void func_02038254(u8 *p) {
    if (p[0x127]) {
        p[0x128] = 11;
        func_0201980c(p, 0x218, 0);
    }
    if (*(u8 *)&data_0208b260 == 5) {
        return;
    }
    func_0201ab78(p);
}

void func_020382a4(void) {
    func_02012938(data_0208b288 + 0xd8, 0, 0x44);
    data_02090874 = 0;
    data_02090878 = 0;
    *(u32 *)((u8*)*(u32*)&data_0208b288 + 8) = 0;
    *(u8 *)((u8*)*(u32*)&data_0208b288 + 0x22) = 1;
    *(u8 *)((u8*)*(u32*)&data_0208b288 + 0x23) = 1;
    *(u32 *)((u8*)*(u32*)&data_0208b288 + 0xc) = 0;
}

void func_02038318(u32 param_1)
{
  extern u32 data_02090888;
  extern u8 data_020909e0[];
  extern u32 data_02090884;
  extern u8 data_020908e0[];
  extern u8 data_020908b4[];
  extern u32 data_0208b26c;
  extern u32 data_0208b264;
  extern u16 data_020908a4[16];
  u32 uVar7;
  int iVar5;
  int iVar4;
  data_02090888 = 0;
  *((u32 *) ((u8 *) data_02090890)) = param_1;
  *((u16 *) (((u8 *) data_02090890) + 4)) = *((u16 *) (&data_0208b26c));
  *((u16 *) (((u8 *) data_02090890) + 6)) = *((u16 *) (&data_0208b264));
  iVar4 = func_02034fc0();
  switch (iVar4)
  {
    case 5:
      if (func_02034aa8(data_020909e0) == 0)
    {
      data_02090884 = data_02090884 + 1;
      data_02090888 = data_02090888 + 1;
      return;
    }
      uVar7 = 0;
      do
    {
      iVar5 = func_02034b20(uVar7);
      if (!(iVar5 == 0))
      {
        func_02004588(iVar5, (u32) (data_020908e0 + (uVar7 * 8)), 8);
        ((u32 *) data_020908a4)[uVar7] = 1;
      }
      else
      {
        ((u32 *) data_020908a4)[uVar7] = 0;
      }
      uVar7 = (u16) (uVar7 + 1);
    }
    while (uVar7 < 4);
      return;

    case 6:
      func_02034b40(data_020908b4);
      return;

  }

}

void func_02038444(void) {
    data_02090890 = (unsigned int)data_020909e0;
          func_0200354c(data_020909e0, 8);
}

void func_02038468(void) { func_02039254(); }

void func_02038474(void) {
    int value;
    func_020392f4();
    func_02004a90(0, 0, 0, 0);
    value = func_02004da8();
    func_02004e64(1);
    func_02004dd4(value);
}

void func_020384b0(void) { int value; func_02038c50(0); func_0203aba0(0); func_02039354(); func_020047d0(0); func_02004a90(-1 & 0xffff,0xffff,0xffff,0); value=func_02004da8(); func_02004e64(1); func_02004dd4(value); }

void func_02038508(void)
{
    int value;
    do {
        value = (int)func_02005068(0);
    } while (value != 0);
    func_02038d64();
    func_020398b0();
    func_0203aa84();
    func_02004e64(0);
    return;
}

void func_0203853c(void) {
    volatile u32 pad;
    if (data_02090ae0 != 0) return;
    data_02090ae0 = 1;
    func_02004738();
    data_02090af0[0] = (u32)func_02038474;
    data_02090af0[1] = 0;
    data_02090ae4[0] = (u32)func_02038468;
    data_02090ae4[1] = 0;
    func_02008028(data_02090af0);
    func_02008010(data_02090ae4);
    func_020386f4();
    func_02039960();
    func_02038ea8();
}

void func_020385c4(u32 param_1) {
    data_02090b00 &= ~(1 << param_1);
}

s32 func_020385e4(void) {
    u32 mask = 1;
    s32 i = 0;

    while (i < 8) {
        if (!(data_02090b00 & mask)) {
            data_02090b00 |= mask;
            return i;
        }
        i++;
        mask <<= 1;
    }

    return -1;
}

void func_02038628(u32 value) {
    data_02090afc &= ~value;
}

BOOL func_02038644(u32 mask)
{
  if (mask & data_02090afc)
  {
    return FALSE;
  }
  data_02090afc |= mask;
  return TRUE;
}

void func_02038668(u32 value) {
    if (value != 0) {
        func_020049a8(value, 0);
        data_02090b04 &= ~value;
        return;
    }
}

BOOL func_020386a0(u32 value)
{
  if (value == 0)
  {
    return 1;
  }
  if ((value & data_02090b04) != 0)
  {
    return 0;
  }
  func_020049d4(value, 0);
  data_02090b04 |= value;
  return 1;
}

FN_RET func_020386f4(void) {
    data_02090b04 = 0;
    data_02090afc = 0;
    data_02090b00 = 0;
}

void func_02038720(void *p, u8 value) {
    u32 old = *(u32 *)((u8 *)p + 4);
    if (old != 0) {
        func_0203ad08(old, p);
        *(u32 *)((u8 *)p + 4) = 0;
    }
    func_0203ad08(data_02090b14, p);
    *(u8 *)((u8 *)p + 0x3d) = value;
    if (old != 0) func_02038988(old, p);
    func_02038928(p);
}

void func_02038784(void *p) {
    u32 x;
    if (*(u32 *)((u8 *)p + 8) == 0) return;
    func_0203a17c();
    x = *(u32 *)((u8 *)p + 0xc);
    if (x != 0) {
        *(u32 *)(x + 8) = 0;
        return;
    }
    func_0203ad08((u8 *)data_02090b20 + (*(u32 *)((u8 *)p + 0x10) * 0x1c) + 0xc, p);
}

void func_020387e0(u32 *param_1) {
    u32 iVar1;
    u32 node;
    if (param_1[0] != 0) {
        *(u32 *)param_1[0] = 0;
        param_1[0] = 0;
    }
    iVar1 = param_1[1];
    func_0203ad08(iVar1, param_1);
    param_1[1] = 0;
    node = param_1[2];
    if (node != 0) {
        func_0203ae54(iVar1 + 0xc, node);
        *(u32 *)(param_1[2] + 0xc) = 0;
        param_1[2] = 0;
    }
    func_0203ad08(data_02090b14, param_1);
    func_0203ae54(data_02090b08, param_1);
    *((u8 *)param_1 + 0x2c) = 0;
}

s32 func_02038870(s32 value) {
    volatile s32 pad;
    s32 result;
    result = func_0203acf0(data_02090b08, 0);
    if (result == 0) {
        result = func_0203acf0(data_02090b14, 0);
        if (value < *(u8 *)(result + 0x3d)) {
            return 0;
        }
        func_020388ec(result);
    }
    func_0203ad08(data_02090b08, result);
    *(u8 *)(result + 0x3d) = value;
    func_02038928(result);
    return result;
}

int func_020388ec(int param_1) {
    u8 *p = (u8 *)param_1;
    if (p[0x2c] == 2) {
        func_02004b74(p[0x3c], 0xfffffd2d);
    }
    func_02004b8c(p[0x3c]);
    func_020387e0((u32 *)param_1);
}

int func_02038928(int p) {
    int x;
    x = func_0203acf0(data_02090b14, 0);
    while (x != 0) {
        if (((u8 *)p)[0x3d] < ((u8 *)x)[0x3d]) {
            break;
        }
        x = func_0203acf0(data_02090b14, x);
    }
    func_0203ad78(data_02090b14, x, p);
}

int func_02038988(int head, int p)
{
  int x;
  x = func_0203acf0(head, 0);
  while (x != 0)
  {
    if (((u8 *) p)[0x3d] < ((u8 *) x)[0x3d])
    {
      break;
    }
    x = func_0203acf0(head, x);
  }
  func_0203ad78(head, x, p);
  *((u32 *) (p + 4)) = head;
}

void func_0203acbc(int);
void func_0203ac8c(int, int, int);
void func_020389e4(int param_1)
{
    u8 *p = (u8 *)param_1;
    *(u8 *)(p + 0x2e) = 0;
    *(u8 *)(p + 0x2d) = 0;
    *(u16 *)(p + 0x34) = 0;
    *(u16 *)(p + 0x3e) = 0;
    *(u8 *)(p + 0x40) = 0x7f;
    *(u8 *)(p + 0x41) = 0x7f;
    func_0203acbc(param_1 + 0x1c);
    func_0203ac8c(param_1 + 0x1c, 0x7f00, 1);
}

void func_02038a2c(u8 *p, u32 x)
{
  if (p == 0)
  {
    return;
  }
  if (p[0x2c] == 0)
  {
    return;
  }
  if (x == 0)
  {
    func_020388ec((int) p);
    return;
  }
  func_0203ac8c((int) (p + 0x1c), 0, x);
  func_02038720(p, 0);
  p[0x2c] = 2;
}
