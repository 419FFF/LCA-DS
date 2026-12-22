/* 9 functions from 0x020128D4 to 0x02013350 (main), found by ds-decomp. */
#include "common.h"

void func_02012970();
void func_02012a50();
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

void func_02012970(u8 *dst, u32 value, u32 size)
{
    u32 c = value & 0xff;
    u32 n;
    u32 m;
    if (size >= 32) {
        n = (-(u32)dst) & 3;
        if (n != 0) {
            size -= n;
            do {
                *dst++ = c;
                n--;
            } while (n != 0);
        }
        if (c != 0) {
            c |= (c << 24) | (c << 16) | (c << 8);
        }
        m = size >> 5;
        if (m != 0) {
            do {
                ((u32 *)dst)[0] = c;
                ((u32 *)dst)[1] = c;
                ((u32 *)dst)[2] = c;
                ((u32 *)dst)[3] = c;
                ((u32 *)dst)[4] = c;
                ((u32 *)dst)[5] = c;
                ((u32 *)dst)[6] = c;
                ((u32 *)dst)[7] = c;
                dst += 32;
                m--;
            } while (m != 0);
        }
        for (n = (size & 0x1f) >> 2; n != 0; n--) {
            *(u32 *)dst = c;
            dst += 4;
        }
        size &= 3;
    }
    for (; size > 0; size--) {
        *dst++ = c;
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

u32 func_02012b14(u8 *param_1, u32 param_2, ...) { return 0; }

void func_02012a50(buf, size)
u8 *buf;
u32 size;
{
    u32 ctx[3];
    u32 n;
    u8 *end;
    ctx[0] = (u32)buf;
    ctx[1] = size;
    ctx[2] = 0;
    n = func_02012b14((u8 *)func_02012ac4, (u32)ctx);
    if (buf == 0) return;
    if (n < size) {
        buf[n] = 0;
        return;
    }
    if (size != 0) {
        end = buf + size;
        end[-1] = 0;
    }
}
