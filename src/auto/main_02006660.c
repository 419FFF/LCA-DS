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

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);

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
    return;
}

void func_0200673c(void *self, int param_2) {
    int param_1 = (int)self;
    u32 flags = *(u32 *)(param_1 + 0x10);
    if (flags & 0x100) {
        *(u32 *)(param_1 + 0x10) = flags & ~0x100;
        func_0200657c(*(int *)(param_1 + 0x18), param_2);
        if (func_02006a24(param_1)) {
            func_02006984();
        }
    } else {
        int p = *(int *)(param_1 + 0x18);
        int r = func_02003ffc();
        *(int *)(p + 0x14) = param_2;
        *(u32 *)(param_1 + 0x10) &= ~0x200;
        func_02002a04(param_1 + 0xc);
        func_02004010(r);
    }
}

extern void func_02007258(void *, void *);
int func_020067d4(u8 *param_1, u32 param_2) {
    u8 *r6;
    u32 r5;
    int r4;
    u32 flag;

    r6 = *(u8 **)(param_1 + 8);
    *(u32 *)(param_1 + 0x10) = param_2;
    *(u32 *)(param_1 + 0x14) = 2;
    r5 = 1 << param_2;
    *(u32 *)(param_1 + 0xc) |= 1;
    r4 = func_02003ffc();
    if (*(u32 *)(r6 + 0x10) & 0x80) {
        func_0200657c(param_1, 3);
        func_02004010((void *)r4);
        return 0;
    }
    if (r5 & 0x1fc) {
        *(u32 *)(param_1 + 0xc) |= 4;
    }
    func_02007258(param_1, r6 + 0x14);
    flag = (*(u32 *)(r6 + 0x10) & 0x10) != 0;
    if (flag) {
        if (!(*(u32 *)(param_1 + 0xc) & 4)) {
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
        if (*(u32 *)(r6 + 0x4c) & 0x200) {
            (*(void (**)(void *, int))(r6 + 0x48))(param_1, 9);
        }
        if (!(*(u32 *)(param_1 + 0xc) & 4)) {
            func_02006984(param_1);
            return 1;
        }
    }
    return func_0200693c(param_1);
}
