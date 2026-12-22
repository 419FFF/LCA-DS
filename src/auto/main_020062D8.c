/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

void func_020062d8(unsigned char *p, unsigned short value)
{
  unsigned char *new_var4;
  volatile int pad;
  unsigned int new_var3;
  unsigned int *f;
  int new_var;
  unsigned int *new_var2;
  unsigned short *new_var5;
  *((unsigned short *) new_var4) = new_var;
  *f |= 4;
  f = (unsigned int *) (p + 0xc);
  new_var4 = p + 0x32;
  new_var2 = (unsigned int *) (p + 0x8);
  new_var3 = *new_var2;
  new_var = (*((unsigned int *) (p + 0x34)) = 0);
  *((unsigned int *) (p + 0x2c)) = new_var3;
  new_var5 = (unsigned short *) (p + 0x30);
  *((unsigned short *) new_var4) = new_var;
  *new_var5 = value;
  func_020063d8(p, 2);
  pad = new_var;
}

void func_0200631c(void *argp, void *out, unsigned int size)
{
    unsigned int *args = (unsigned int *)argp;
    unsigned char *obj = (unsigned char *)args[0];
    unsigned int *flags = (unsigned int *)(obj + 0x10);
    int result;
    *flags |= 0x200;
    result = ((int (*)(void *, void *, unsigned int, unsigned int))*(unsigned int *)(obj + 0x44))(obj, out, args[1], size);
    switch (result) {
    case 0:
    case 1:
        *flags &= ~0x200;
        break;
    case 6: {
        int s = func_02003ffc();
        while ((*(volatile unsigned int *)flags & 0x200) ? 1 : 0) func_02002a78(obj + 0xc);
        func_02004010(s);
        break;
    }
    }
    args[1] += size;
}

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);
int func_020063d8(void *p, int param_2) {
    u32 *r7;
    u32 r5;
    int r6;
    int id;
    int f;

    r7 = *(u32 **)((u8 *)p + 8);
    r5 = 1 << param_2;
    f = (*(u32 *)((u8 *)p + 0xc) & 4) != 0;
    if (f) {
        r7[4] |= 0x200;
    } else {
        r7[4] |= 0x100;
    }
    if ((r7[0x13] & r5) != 0) {
        r6 = ((int (*)(void *, int))r7[0x12])(p, param_2);
        switch (r6) {
        case 1:
        case 2:
        case 5:
            *(u32 *)((u8 *)p + 0x14) = r6;
            break;
        case 0:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            break;
        default:
            r7[0x13] &= ~r5;
            r6 = 7;
            break;
        }
    } else {
        r6 = 7;
    }
    if (r6 == 7) {
        r6 = ((int (*)(void *))data_020400f4[param_2])(p);
    }
    if (r6 == 6) {
        f = (*(u32 *)((u8 *)p + 0xc) & 4) != 0;
        if (f) {
            id = func_02003ffc();
            while ((r7[4] & 0x200) != 0) {
                func_02002a78(&r7[3]);
            }
            r6 = *(int *)((u8 *)p + 0x14);
            func_02004010((void *)id);
        }
    } else {
        f = (*(u32 *)((u8 *)p + 0xc) & 4) != 0;
        if (f == 0) {
            r7[4] &= ~0x100;
            func_0200657c(p, r6);
        } else {
            r7[4] &= ~0x200;
            *(int *)((u8 *)p + 0x14) = r6;
        }
    }
    return r6;
}

void func_0200657c(unsigned char *p, unsigned int value)
{
  int irq = func_02003ffc();
  unsigned char **new_var;
  func_020072a0(p);
  *((unsigned int *) (p + 0x14)) = value;
  *((unsigned int *) (0xc + p)) &= ~0xf;
  *((unsigned int *) (p + 0x14)) = value;
  new_var = &p;
  func_02002a04((*new_var) + 0x18);
  func_02004010((void *) irq);
}

void func_020065c4(unsigned int *p, int a, int b)
{
    if (b == 0) {
        a = 0;
    } else if (a == 0) {
        b = 0;
    }
    *(int *)((char *)p + 0x48) = a;
    *(int *)((char *)p + 0x4c) = b;
}

int func_020065e4(int *o, int a, int b, int c, int d, int e, int f, int g) {
    volatile int *v = o;
    int *p;
    o[0x1c/4] = a;
    o[0x24/4] = c;
    o[0x30/4] = b;
    o[0x20/4] = v[0x30/4];
    o[0x2c/4] = e;
    o[0x34/4] = d;
    o[0x28/4] = v[0x34/4];
    o[0x3c/4] = f ? f : (int)func_02006c98;
    o[0x40/4] = g ? g : (int)func_02006c6c;
    o[0x44/4] = o[0x3c/4];
    o[0x38/4] = 0;
    p = (int *)((char *)o + 0x10);
    *p = *p | 2;
    return 1;
}

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);
int func_02006660(Node660 *node, int param_2, int param_3)
{
  struct Node660 *new_var;
  int ok = 0;
  void *irq = (void *) func_02003ffc();
  if (func_02006c1c(param_2, param_3) == 0)
  {
    Node660 *cur = data_020770a8;
    if (cur == 0)
    {
      data_020770a8 = node;
      data_020770ac.head = node;
      data_020770ac.a = (data_020770ac.b = (data_020770ac.c = 0));
    }
    else
    {
      Node660 *n;
      while ((n = (new_var = cur->next)) != 0)
      {
        cur = n;
      }

      cur->next = node;
      node->prev = cur;
    }
    node->val = func_02006cc0(param_2, param_3);
    ok = 1;
  }
  func_02004010(irq);
  return ok;
}

void func_02006714(int param_1)
{
    func_020044f4(param_1, 0, 0x50);
    *(unsigned short *)(param_1 + 0xc) = 0;
    *(unsigned short *)(param_1 + 0xe) = 0;
}

void func_0200673c(void *self, int param_2) {
    u8 *obj = (u8 *)self;
    int hit;
    hit = (*(u32 *)(obj + 0x10) & 0x100) != 0;
    if (hit) {
        *(u32 *)(obj + 0x10) &= ~0x100;
        func_0200657c(*(u32 *)(obj + 0x18), param_2);
        if (func_02006a24((int)obj)) {
            func_02006984();
        }
    } else {
        u32 *p = *(u32 **)(obj + 0x18);
        int r = func_02003ffc();
        p[5] = param_2;
        *(u32 *)(obj + 0x10) &= ~0x200;
        func_02002a04((int)(obj + 0xc));
        func_02004010(r);
    }
}

extern void func_02007258(void *, void *);
int func_020067d4(u8 *param_1, u32 param_2) {
    u8 *r6;
    u32 r5;
    int r4;
    int b;

    r6 = *(u8 **)(param_1 + 8);
    *(u32 *)(param_1 + 0x10) = param_2;
    *(u32 *)(param_1 + 0x14) = 2;
    r5 = 1 << param_2;
    *(u32 *)(param_1 + 0xc) |= 1;
    r4 = func_02003ffc();
    if ((*(u32 *)(r6 + 0x10) & 0x80) != 0) {
        func_0200657c(param_1, 3);
        func_02004010((void *)r4);
        return 0;
    }
    if ((r5 & 0x1fc) != 0) {
        *(u32 *)(param_1 + 0xc) |= 4;
    }
    func_02007258(param_1, r6 + 0x14);
    b = (*(u32 *)(r6 + 0x10) & 0x10) != 0;
    if (b) {
        if ((*(u32 *)(param_1 + 0xc) & 4) == 0) {
            func_02004010((void *)r4);
            return 1;
        }
        do {
            func_02002a78(param_1 + 0x18);
        } while (param_1 != *(u8 **)(r6 + 0x18));
        func_02004010((void *)r4);
    } else {
        *(u32 *)(r6 + 0x10) |= 0x10;
        func_02004010((void *)r4);
        if ((*(u32 *)(r6 + 0x4c) & 0x200) != 0) {
            (*(void (**)(void *, int))(r6 + 0x48))(param_1, 9);
        }
        if ((*(u32 *)(param_1 + 0xc) & 4) == 0) {
            func_02006984(param_1);
            return 1;
        }
    }
    return func_0200693c(param_1);
}
