#include "common.h"

typedef struct { u32 w[8]; } Block32;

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
void func_02004294(s32 index) {
    u32 result = func_02003ffc();
    u32 off = ((u32)index * 6 + 5) << 1;
    u32 base = 0x040000b0;
    volatile u16 *p = (volatile u16 *)(base + off);
    u16 value = *p;
    value &= ~0x3a00;
    *p = value;
    value = *p & ~0x8000;
    *p = value;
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

void func_0200438c(int param_1, u32 param_2, int param_3, u32 param_4)
{
  int new_var4;
  u32 *new_var2;
  volatile u32 *p;
  int new_var5;
  unsigned long long new_var;
  u32 token;
  u32 new_var3;
  u32 *puVar2;
  if (!param_4)
  {
    return;
  }
  new_var5 = 2 & 0xFFFFFFFFFFFFFFFFu;
  p = (volatile u32 *) (0x40000b0 + ((2 * ((param_1 * 3) + 2)) * new_var5));
  while (((*p) & 0x80000000) != 0)
  {
    if (1)
    {
    }
  }

  new_var2 = (u32 *) 0x40000e0;
  new_var3 = param_4;
  token = func_02003ffc();
  puVar2 = new_var2;
  *puVar2 = param_3;
  new_var = (new_var3 >> 1) >> 1;
  new_var4 = (u32) puVar2;
  func_01ff81ac(param_1, new_var4, param_2, new_var | 0x85000000);
  ((void (*)(u32)) func_02004010)(token);
  puVar2 = puVar2 + param_1;
  token = 0x80000000;
  while (((*p) & token) != 0)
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

void func_02004444(u32 param_1, u32 *param_2, u32 param_3) {
    u32 *end = (u32 *)((u8 *)param_2 + param_3);
    if (param_2 < end) {
        *param_2++ = param_1;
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

void func_020044bc(const u32 *src, u32 *dst, u32 size) {
    u32 *end = (u32 *)((u8 *)dst + size);
    u32 *limit = dst + ((size >> 5) << 3);
    while ((s32)dst < (s32)limit) {
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
        dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
        src += 8;
        dst += 8;
    }
    while ((s32)dst < (s32)end)
        *dst++ = *src++;
}

void func_020044f4(u8 *dst,u32 fill,u32 size) {
    u32 n, old; u32 *limit;
    if(size==0)return;
    if((u32)dst&1) { old=*(u16*)(dst-1); old&=255; *(u16*)(dst-1)=old|(fill<<8); dst++; if(--size==0)return; }
    if(size<2) goto finish;
    fill|=fill<<8;
    if((u32)dst&2) { *(u16*)dst=fill; dst+=2; if((size-=2)==0)return; }
    fill|=fill<<16;
    n=size&~3;
    if(n) { size-=n; limit=(u32*)(dst+n); do { *(u32*)dst=fill; dst+=4; } while((u32*)dst<limit); }
    if(size&2) { *(u16*)dst=fill; dst+=2; }
finish:
    if(size&1) {
        old=*(u16*)dst; old&=0xff00; fill&=0xff;
        *(u16*)dst=old|fill;
        return;
    }
}

int func_02004588(u32 a0, u32 b0, u32 param_3)
{
    u8 *s = (u8 *)a0;
    u8 *d = (u8 *)b0;
    u32 n = param_3;
    u32 v;
    u32 chunk;
    u8 *end;

    if (n == 0) return 0;
    if ((u32)d & 1) {
        if ((u32)s & 1) {
            v = *(u16 *)(s - 1) >> 8;
        } else {
            v = *(u16 *)s & 0xff;
        }
        *(u16 *)(d - 1) = (*(u16 *)(d - 1) & 0xff) | (v << 8);
        s++;
        d++;
        n--;
        if (n == 0) return 0;
    }
    if ((((u32)d ^ (u32)s) & 1) == 0) {
        if ((((u32)d ^ (u32)s) & 2) == 0) {
            if (n > 1) {
                if ((u32)d & 2) {
                    *(u16 *)d = *(u16 *)s;
                    s += 2;
                    d += 2;
                    n -= 2;
                    if (n == 0) return 0;
                }
                chunk = n & ~3;
                if (chunk != 0) {
                    n -= chunk;
                    end = d + chunk;
                    do {
                        *(u32 *)d = *(u32 *)s;
                        s += 4;
                        d += 4;
                    } while (d < end);
                }
                if (n & 2) {
                    *(u16 *)d = *(u16 *)s;
                    s += 2;
                    d += 2;
                }
            }
        } else {
            chunk = n & ~1;
            if (chunk != 0) {
                n -= chunk;
                end = d + chunk;
                do {
                    *(u16 *)d = *(u16 *)s;
                    s += 2;
                    d += 2;
                } while (d < end);
            }
        }
        if (n & 1) {
            *d = *s;
        }
        return 0;
    }
    return 0;
}

u32 func_020046b8(u32 value, u32 *ptr) {
    return *(u32*)ptr;
}

void func_020046c0(s32 index, u32 a, u32 b, s32 flag) {
    volatile u32 *base;
    u32 addr;
    func_020041e0(index, -1);
    if (flag == 0) {
        return;
    }
    addr = 0x040000b0;
    base = (volatile u32 *)addr;
    if ((base[index * 3 + 2] & 0x80000000) != 0) {
        return;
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

