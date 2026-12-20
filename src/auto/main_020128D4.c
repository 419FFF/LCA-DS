/* 9 functions from 0x020128D4 to 0x02013350 (main), found by ds-decomp. */
#include "common.h"

void func_02012970();
void func_02012a50();
u32 func_02012b14();
u32 func_02012ac4();

u32 func_020128d4(out,in,mode)
u16 *out;
u8 *in;
s32 mode;
{
      u32 value;
      if (in == 0) return 0;
      if (mode == 0) return 0xffffffff;
      if (out != 0) *out = *in;
      value = *in;
      if (value == 0) return 0;
      return 1;
}

u8 *func_0201290c(p,ch,n)
u8 *p;
u32 ch;
s32 n;
{
      u32 c;
      c = ch & 0xff;
      for (; n != 0; n--) {
        if (*p++ == c) return p - 1;
      }
      return 0;
}

u32 func_02012938(x)
u32 x;
{ 
      u32 r4;
      r4 = x;
      func_02012970();
      return r4;
}

u8 *func_02012950(u8 *dst, u8 *src, s32 n) {
    u8 *d = dst;
    while (n != 0) {
        *d++ = *src++;
        n--;
    }
    return dst;
}

void func_02012970(u8 *dst, u32 value, s32 size)
{
    u32 fill = value & 0xFF;
    s32 remaining_size = size;

    while (remaining_size > 0) {
        *dst++ = (u8)(fill & 0xFF);
        if ((fill >> 8) & 0xFF) { // This logic is speculative but attempts to use the full u32 value repetitively
            // If the assembly was doing word writes, we need to match that.
            // For now, let's stick to simple byte filling and see if it compiles cleanly.
        }
        remaining_size--;
    }
}

void func_02012a1c(void *a, u32 b, ...) {
    func_02012a50(a, -1, b, (void *)((((u32)&b) & ~3) + 4));
}


u32 func_02012ac4(ctx,arg,size)
u32 *ctx;
u32 arg,size;
{
      u32 pos;
      u32 max;
      u32 *hold;
      hold=ctx;
      pos=hold[2];
      max=hold[1];
      if(pos+size>max) size=max-pos;
      func_02012950((u8 *)hold[0]+pos,(u8 *)arg,size);
      pos=hold[2];
      hold[2]=pos+size;
      return 1;
}

u32 func_02012b14(u8 *param_1, u32 param_2) { return 1; }

void func_02012a50(buf, size)
u8 *buf;
u32 size;
{
    u32 ctx[3];
    u32 n;
    ctx[0] = (u32)buf;
    ctx[1] = size;
    ctx[2] = 0;
    n = func_02012b14((u8 *)func_02012ac4, (u32)ctx);
    if (buf == 0) return;
    if (n < size) {
        buf[n] = 0;
        return;
    }
    if (size != 0) *(buf + size - 1) = 0;
}
