/* 10 functions from 0x0201D5B8 to 0x0201E544 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02078e18;
extern u32 data_0208b288;
extern u8 data_0208b294[16];
typedef struct { s32 x, y, z; } Vec3;
typedef struct { u8 threshold; u8 id; } Params;
s32 func_02012624(s32);
void func_02033908(void *, u8);

void func_0201e01c(flag)
u8 *flag;
{
  u32 *g=(u32 *)&data_02078e18;
  u32 *state=(u32 *)*g;
  if(*(s16 *)((u8 *)state+0x118)>0) return;
  func_02033908((u8 *)state+0xe4,*flag);
}

void func_0201e2e0(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x8000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xf7ffffff;}

void func_0201e31c(u8 *value)
{
 u32 table = (u32)data_0208b288;
 u32 packed;
 u8 mode;
 u8 *state;
 u8 *target;

 // Packing value[0] (LSB) and value[1] (MSB) into a 32-bit integer, then shifting left by 16.
 packed = ((u32)value[0]) | (((u32)value[1]) << 8);
 packed <<= 16;

 // Load state pointer from the table data
 state = (u8 *)*(u32 *)table;
 mode = state[0x1a];

 if(mode == 5) {
  // Target branch 1: uses data_0208b294 as a base for a pointer
  target = (u8 *)*(u32 *)(((u8 *)&data_0208b294) + 0);
  if(target[0x13d] == 0) {
   *(u16 *)(target + 0x10a) = 0x274;
  } else {
   *(u16 *)(target + 0x10a) = 0x273;
  }
 } else {
  // Target branch 2: uses data_02078e18 as a pointer base
  target = (u8 *)*(u32 *)&data_02078e18;
  // Store the packed value, shifted right by 16 to fit into u16
  *(u16 *)(target + 0x10a) = packed >> 16;
 }
}

void func_0201e398(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x>=rect[0] && x<=rect[2] && (y=*(s32 *)(state+0x28))>=rect[1] && y<=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e408(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x<=rect[0]) return;
 if(x>=rect[2]) return;
 y=*(s32 *)(state+0x28);
 if(y<=rect[1]) return;
 if(y>=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e490(value)
u8 *value;
{
    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    } else {
        s32 *rect = *(s32 **)(*(u8 **)&data_02078e18 + 0xc4);
        s32 *in = *(s32 **)data_0208b294;
        if (in[8] >= rect[0] && in[8] <= rect[2]
            && in[10] >= rect[1] && in[10] <= rect[3]) return;
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    }
}

