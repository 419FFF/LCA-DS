/* 37 functions from 0x02034F30 to 0x02035BF0 (main), found by ds-decomp. */
#include "common.h"

extern void func_0200a7d0(void);
extern void func_02035a30(s32);
extern void func_02035a54(u32);
extern s32 func_0200b0f0(const void *);
extern s32 func_02034e7c(s32);
void func_02035038(u16 *param_1);
extern u16 data_0208e5ac;
extern u16 data_0208e5b0;
extern u8 data_0208e5e0[64];
extern u32 data_0208e5d4;
void func_02035338(u16 *param_1);
void func_02035440(int param_1);
extern u32 data_0208e5b8;
extern u8 data_0208e8c0[];
extern s32 func_0200c20c();
void func_0203561c(int param_1);
extern u8 data_0208e620[160];
extern u32 data_0208e5d8;
extern u32 data_0208e5c0;
extern u32 data_0208e5bc;
extern u32 data_0208e5d0;
extern u16 data_0208e5a8;
extern u16 data_0208e5b4;
extern u8 data_0208f0e0[5888];
extern s32 func_0200a55c(const void *, s32);
extern s32 func_020364f4(s32);
extern s32 data_020907f0[3];

extern unsigned short data_0208e5b4;

extern s32 func_0200b24c(const void *);

extern s32 func_0200c6cc(const void *, const void *);
extern s32 func_0200b5ec(const void *, u32, u32, const void *);
extern s32 func_0200aecc(const void *);

extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);

extern s32 func_0200b198(const void *);

extern s32 func_0200b1e0(const void *);
extern u8 data_0208b2a4[32];
void func_02035b54(u8 *text, s32 row, s32 flag);

s32 func_020359c4(void) {
    s32 result = func_0200a55c(data_0208f0e0, 2);
    if (result != 0) {
        func_02035a30(result);
        return 0;
    }
    func_02035a54(3);
    if (func_02035980()) return 1;
    func_02035a54(10);
    return 0;
}

void func_02035a30(int param) { extern u32 data_0208e5d4; extern u32 data_0208e5c4; if ((u32)(data_0208e5d4-9)>1) data_0208e5c4=param; }

void func_02035a54(u32 x) { data_0208e5d4=x; }

s32 func_02035a64(s32 arg){s32 index=func_020364f4(arg+10);if(index==0)return 0;data_020907f0[index]=func_020365b0(index);return 1;}

void func_02035a9c(void)
{
    u8 buf[32];
    u32 i;
    u32 j;
    u8 *entry;

    func_02035b54(data_0208b2a4, 8, 1);
    for (i = 1; i <= 3; i++) {
        entry = (u8 *)func_020365b0((u16)i);
        if (entry != 0) {
            for (j = 0; j < entry[1]; j++) {
                buf[j] = ((u16 *)(entry + 2))[j];
                if (((u16 *)(entry + 2))[j] > 0x7f)
                    buf[j] = 0x3f;
            }
            buf[j] = 0;
            func_02035b54(buf, (s16)(i + 8), 1);
        }
    }
}

extern u8 *data_02073100;
extern unsigned int * _L_02035bec;
void func_02035b54(u8 *text, s32 row, s32 flag)
{
  s16 col = 0;
  u8 *s = text + 1;
  u8 *p;
  if (*text != 0)
  {
    do
    {
      col++;
      if (col > 12)
      {
        break;
      }
    }
    while (*(s++) != 0);
  }
  col = 16 - (col >> 1);
  if (*text == 0)
  {
    return;
  }
  p = text;
  do
  {
    ((u16 *) data_02073100)[col + (row * 32)] = (*p + 0x40) | 0xe000;
    col++;
  }
  while (*(++p) != 0);
}

extern u8 data_0208f0e0[5888];
extern u32 data_0208e5c4;
extern s32 func_0200a55c(const void *, s32);
extern s32 func_020364f4(s32);
extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);
extern u8 data_0208b2a4[32];
extern u16 data_0208e5cc;
extern u16 data_0208e5b4;
extern unsigned int * _L_02035bec;
extern u16 data_0208e5b4;
extern u16 data_0208e5cc;
