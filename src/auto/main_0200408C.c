#include "common.h"

typedef struct { u32 w[8]; } Block32;
typedef void CopyResult;
CopyResult func_02004588(u32 src, u32 dst, u32 size);

static const u32 _L_020041b0 = 0x027ffc80;
extern void func_01ff81ac(int, u32, u32, u32);
void func_01ff81e4(s32, u32, u32, u32);
extern void func_02004428(const unsigned char *src, unsigned char *dst, int size);
extern u32 func_02003ffc(void);
extern void func_02005264(u32);
extern void func_02004010(u32, u16);
extern u32 data_020754ec;
extern u32 data_020754fc;
extern u32 data_020754f0;
extern int func_0200577c(int, int, int);
extern void func_02005858(int, void (*)(u32,u32));
extern int func_02003114(void);
extern int func_02005830(int, int);
extern void func_02004cc4(u32,u32);
typedef struct { u32 a,b,c,d,e,f,g,h; } EightWords;

extern u32 data_020754f4;
extern u32 data_02075448;
extern u32 data_02075440;
extern u8 func_02003d2c[];
extern void func_0200514c(void);extern u16 data_020754cc;
extern u32 data_020754d8[2];
extern u32 data_020754d4;
extern u32 data_020754d0;
extern u16 name;
void func_02004778(u32, u32, u32, u32, u32);
extern u32 data_020754e8;

extern void func_02004078(void);
void func_0200408c(u32 unused, u32 param)
{
    extern unsigned char data_020754e4[];
    u32 v;
    v = (param & 0x7f00) << 8;
    v = v >> 16;
    if (v == 0x10) {
        *(u16 *)data_020754e4 = 1;
        return;
    }
    func_02004078();
}

void func_020040d0(void)
{
    extern u16 data_020754e0;
    extern void func_0200408c(void);
    extern void func_0200564c(void);
    extern int func_02005830(u32, u32);
    extern void func_02005858(u32, u32);
    if (data_020754e0 != 0) return;
    data_020754e0 = 1;
    func_0200564c();
    while (func_02005830(12, 1) == 0) {}
    func_02005858(12, (u32)func_0200408c);
}

void func_020041b4(u32 arg) {
    func_02004588(0x027ffcf4, arg, 6);
}


void func_02004138(u8 *p) {
    u8 *base = (u8 *)0x27ffc80;

    p[0] = (u8)((unsigned int)(*(u16 *)(base + 0x64) << 29) >> 29);
    p[1] = (u8)((unsigned int)(base[2] << 28) >> 28);
    p[2] = base[3];
    p[3] = base[4];
    *(u16 *)(p + 0x18) = base[0x1a];
    *(u16 *)(p + 0x4e) = base[0x50];
    func_02004428(base + 6, p + 4, 0x14);
    func_02004428(base + 0x1c, p + 0x1a, 0x34);
}


extern unsigned char data_020754e4[];
extern unsigned char data_020754e0[];
extern unsigned char data_020040dc[];
extern unsigned char data_020041b0[];
void func_020041d0(unsigned char value) { *(volatile unsigned char *)0x04000247 = value; }

void func_020041e0(s32 count, u32 mode) {
    s32 i;
    volatile u32 *p = (volatile u32*)0x040000b8;
    for (i = 0; i < 3; i++, p += 3) {
        u32 value;
        if (i == count) continue;
        value = p[0];
        if (value & 0x80000000) {
            u32 type = value & 0x38000000;
            if (type == mode) continue;
            if (type == 0x08000000 && mode == 0x10000000) continue;
            if (type == 0x10000000 && mode == 0x08000000) continue;
            if (type == 0x18000000 || type == 0x20000000 || type == 0x28000000 || type == 0x30000000 || type == 0x38000000 || type == 0x08000000 || type == 0x10000000) {
                func_02004078();
            }
        }
    }
}

extern int func_02004078_cpsr(u32 *p, void *v, u8 size);
extern u32 func_02003ffc(void);
extern void func_02004010(u32, u16);
void func_02004294(u32 index) {
    u32 result = func_02003ffc();
    volatile u16 *p = (volatile u16 *)(u32)(u64)(u32)&((volatile u16 *)0x040000b0)[index * 6 + 5];
    u16 value;
    *p &= ~0x3a00;
    *p &= ~0x8000;
    value = *p;
    value = *p;
    func_02004010(result, value);
}

void func_020042e4(int param_1, u32 param_2, u32 param_3, u32 param_4)
{
    volatile u32 *p;
    if (param_4 == 0) {
        return;
    }
    p = (volatile u32 *)(0x40000b0 + (param_1 * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ff81e4(param_1, param_2, param_3, (param_4 >> 1) | 0x80000000);
    while (*p & 0x80000000) {
    }
}

void func_02004338(s32 a, u32 b, u32 c, u32 d)
{
    volatile u32 *p;
    if (d == 0) {
        return;
    }
    p = (volatile u32 *)(0x40000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ff81e4(a, b, c, (d >> 2) | 0x84000000);
    while (*p & 0x80000000) {
    }
}

void func_0200438c(int dma, u32 dest, int data, u32 size)
{
  volatile u32 *cnt;
  u32 token;
  volatile u32 *fill;
  if (size == 0)
  {
    return;
  }
  cnt = (volatile u32 *)(0x40000b0 + (dma * 3 + 2) * 4);
  while (*cnt & 0x80000000)
  {
  }
  token = func_02003ffc();
  fill = (volatile u32 *)(u32)(u64)(u32)&((volatile u32 *)0x40000e0)[dma];
  *fill = data;
  func_01ff81ac(dma, (u32)fill, dest, (size >> 2) | 0x85000000);
  ((void (*)(u32))func_02004010)(token);
  while (*cnt & 0x80000000)
  {
  }
}

void func_02004410(u16 value, u8 *dest, s32 size) {
    s32 i = 0;
    for (;;) {
        if (i >= size) break;
        *(u16 *)(dest + i) = value;
        i += 2;
    }
}

void func_02004428(const unsigned char *src, unsigned char *dst, int size) {
    int i = 0;
    for (;;) {
        if (i >= size) break;
        *(unsigned short *)(dst + i) = *(const unsigned short *)(src + i);
        i += 2;
    }
}

void func_02004444(u32 param_1, s32 param_2, s32 param_3) {
    typedef struct { u32 word; } Word;
    s32 end = param_2 + param_3;
loop:
    if (param_2 < end) {
        ((Word *)param_2)->word = param_1;
        param_2 += 4;
        goto loop;
    }
}

u32 func_02003ffc(void);
void func_01ff81ac(s32, u32, u32, u32);
void func_02004458(u32 *src, u32 *dst, u32 bytes) {
    s32 end = (s32)dst + bytes;
    while ((s32)dst < end) {
        *dst++ = *src++;
    }
}

void func_02004470(u32 value, u32 *dst, s32 size) {
    u32 *end = (u32 *)((u8 *)dst + size);
    u32 *bulk = (u32 *)((u8 *)dst + ((size >> 5) << 5));
    while ((s32)dst < (s32)bulk) {
        dst[0] = value; dst[1] = value; dst[2] = value; dst[3] = value;
        dst[4] = value; dst[5] = value; dst[6] = value; dst[7] = value;
        dst += 8;
    }
    while ((s32)dst < (s32)end) {
        *dst++ = value;
    }
}

void func_020044bc(const u32 *src, u32 *dst, u32 size)
{
  u32 *new_var;
  {
  }
  *(dst++) = *(src++);
  new_var = dst++;
  while (dst < src)
  {
    *new_var = *(src++);
  }

}

void func_020044f4(u8 *dst, u32 fill, u32 size)
{
    u32 n, old;
    u32 addr = (u32)dst;

    if (size == 0) return;
    if (addr & 1) {
        old = *(u16 *)(addr - 1);
        old &= 0xff;
        *(u16 *)(addr - 1) = old | (fill << 8);
        addr++;
        size--;
        if (size == 0) return;
    }
    if (size < 2) goto finish;
    fill |= fill << 8;
    if (addr & 2) {
        *(u16 *)addr = fill;
        addr += 2;
        size -= 2;
        if (size == 0) return;
    }
    fill |= fill << 16;
    n = size & ~3;
    if (n) {
        size -= n;
        n = n + addr;
        do {
            *(u32 *)addr = fill;
            addr += 4;
        } while (addr < n);
    }
    if (size & 2) {
        *(u16 *)addr = fill;
        addr += 2;
    }
finish:
    if (size & 1) {
        n = *(u16 *)addr;
        n &= 0xff00;
        fill &= 0xff;
        fill |= n;
        *(u16 *)addr = fill;
        return;
    }
}

CopyResult func_02004588(u32 src, u32 dst, u32 size)
{
    u32 tmp;
    u32 carry;

    if (size == 0) return;
    if (dst & 1) {
        tmp = *(volatile u16 *)(dst - 1);
        tmp &= 0xff;
        if (src & 1) {
            carry = *(volatile u16 *)(src - 1);
            carry >>= 8;
        } else {
            carry = *(volatile u16 *)src;
        }
        *(volatile u16 *)(dst - 1) = tmp | (carry << 8);
        src += 1;
        dst += 1;
        size -= 1;
        if (size == 0) return;
    }
    tmp = dst ^ src;
    if (tmp & 1) {
        src &= ~1;
        tmp = *(u16 *)src;
        src += 2;
        carry = tmp >> 8;
        while ((s32)(size -= 2) >= 0) {
            tmp = *(u16 *)src;
            src += 2;
            tmp = carry | (tmp << 8);
            *(u16 *)dst = tmp;
            dst += 2;
            carry = tmp >> 16;
        }
        if (!(size & 1)) return;
        tmp = *(u16 *)dst;
        tmp &= 0xff00;
        tmp |= carry;
        *(u16 *)dst = tmp;
        return;
    }
    if (tmp & 2) {
        carry = size & ~1;
        if (carry != 0) {
            size -= carry;
            tmp = carry + dst;
            do {
                carry = *(u16 *)src;
                src += 2;
                *(u16 *)dst = carry;
                dst += 2;
            } while (dst < tmp);
        }
    } else if (size >= 2) {
        if (dst & 2) {
            carry = *(u16 *)src;
            src += 2;
            *(u16 *)dst = carry;
            dst += 2;
            size -= 2;
            if (size == 0) return;
        }
        carry = size & ~3;
        if (carry != 0) {
            size -= carry;
            tmp = carry + dst;
            do {
                carry = *(u32 *)src;
                src += 4;
                *(u32 *)dst = carry;
                dst += 4;
            } while (dst < tmp);
        }
        if (size & 2) {
            carry = *(u16 *)src;
            src += 2;
            *(u16 *)dst = carry;
            dst += 2;
        }
    }
    if (!(size & 1)) return;
    size = *(u16 *)dst;
    src = *(u16 *)src;
    size &= 0xff00;
    src &= 0xff;
    *(u16 *)dst = size | src;
}

u32 func_020046b8(u32 value, u32 *ptr) {
    return *(u32*)ptr;
}

void func_020046c0(s32 index, u32 a, u32 b, s32 flag) {
    volatile u32 *control;
    func_020041e0(index, -1);
    if (flag == 0) {
        return;
    }
    control = &((volatile u32 *)0x040000b0)[index * 3 + 2];
    while (*control & 0x80000000) {
    }
    func_01ff8234(index, a, b, 0xaf000001);
}

void func_02004738(void) {
    if (data_020754e8 != 0) {
        return;
    } else {
        data_020754e8 = 1;
        func_0200514c();
        func_02005318();
    }
}

void func_02004778(u32 a, u32 b, u32 c, u32 d, u32 e) {
    u32 *p = (u32 *)func_02004fcc(1);
    if (p == 0) return;
    p[1] = a;
    p[2] = b;
    p[3] = c;
    p[4] = d;
    p[5] = e;
    func_02004f98(p);
}

