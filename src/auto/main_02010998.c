/* 16 functions from 0x02010998 to 0x020118D8 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 a; u32 f : 1; } S115dc;
typedef struct N448 { struct N448 *next; u32 flag : 1; u32 val : 31; u32 a; u32 b; } N448;
typedef struct { u8 pad[0x94]; N448 *head; N448 sentinel; } B448;
extern u32 data_02078780;
extern u32 data_02078784;
extern u32 data_02078788[3];
extern void func_020116ac();

extern void func_02010998(u16 *param_1);
extern u32 data_02078758;
extern u32 data_02078754;
typedef void (*S_VCall)(u32, u16 *);
void func_02011194(void);
void func_02010998(u16 *param_1)
{
    return;
}

void func_02011194(void) { u32 value=func_0200ab74(func_02010998); func_0200f544(0x80,value); value=func_0200c7ec(func_02010998,0xffff,0x28,5,0x28); func_0200f544(0x1d,value); }

BOOL func_020111e8(void) {
    BOOL r = FALSE;
    BOOL b = FALSE;
    BOOL a = FALSE;
    u8 *p = *(u8 **)&data_02078758;
    if (*(u16 *)(p + 0x528) == 1) {
        if (*(u8 *)(p + 0x50c) == 0) a = TRUE;
    }
    if (a) {
        if (*(u16 *)(p + 0x526) == 0) b = TRUE;
    }
    if (b) {
        if (*(u16 *)(p + 0x52a) != 0) r = TRUE;
    }
    return r;
}

u32 func_02011250(u32 *param_1) {
    u32 mask = func_0200a878(param_1);
    u16 cur; u16 count; u16 old;
    if (mask == 0) return 0;
    old = *(u16 *)((u8 *)param_1 + 4);
    cur = old;
    count = 0;
    do {
        if (mask & (1 << (cur - 1))) {
            if (old != cur) {
                *(u16 *)((u8 *)param_1 + 4) = cur;
                break;
            }
        }
        count++;
        cur = (cur == 16) ? 1 : cur + 1;
    } while (count < 16);
    return 1;
}

u32 func_020112cc(u32 *param_1, s32 param_2, u32 param_3, s32 param_4) {
    u32 result = 0;
    u32 lock = func_02003ffc();
    u32 *e = param_1 + 4;
    u32 *end = param_1 + 0x14;
    for (; e < end; e += 4) {
        if (e[3] >= 2) {
            s32 off = param_2 - (s32)e[0];
            if (off >= 0 && (u32)(off + param_4) <= e[1]) {
                func_02004588(e[2] + off, param_3, param_4);
                result = 1;
                param_1[0] = result;
                break;
            }
        }
    }
    func_02004010(lock);
    return result;
}

void func_0201136c(u8 *base, u32 a, u32 b, u32 c, u32 d)
{
  u32 saved = func_02003ffc();
  u32 *p = (u32 *) (base + 0x10);
  u32 *end = (u32 *) (base + 0x50);
  u32 new_var;
  for (;;)
  {
    if (p < end) {
    } else {
      func_02004078();
    }
    if (p[3] == 0)
    {
      p[0] = a;
      p[1] = b;
      p[2] = c;
      p[3] = d;
      break;
    }
    p += 4;
  }

  new_var = saved;
  func_02004010(new_var);
}

u32 func_020113e0(u32 param_1) { return func_020044f4(param_1, 0, 0x50); }

void func_020113f4(u32 param_1) {
    u32 lock = func_02003ffc();
    if (func_02011608() != 0) {
        func_02011448(data_02078780 + 0x98, 0, param_1, 0);
    }
    func_02004010(lock);
}

int func_02011448(N448 *node, u32 a, u32 b, u32 mode) {
    B448 *base = *(B448 **)&data_02078780;
    u32 lock;
    N448 *cur, *n;
    if (func_02011608() == 0) func_02004078();
    if (node->flag) func_02004078();
    if (mode > 0x1f) {
        u32 r = func_02002820(base);
        if (mode == 0x20) mode = r ? r - 1 : 0;
        else if (mode == 0x21) mode = r < 0x1f ? r + 1 : 0x1f;
        else if (mode == 0x22) mode = r;
        else mode = 0x1f;
    }
    lock = func_02003ffc();
    {
        N448 *p = (N448 *)&node->next + 0;
        u32 *w = (u32 *)((u8 *)node + 4);
        ((struct { u32 flag : 1; u32 val : 31; } *)w)->flag = 1;
        ((struct { u32 flag : 1; u32 val : 31; } *)w)->val = mode;
    }
    node->a = a;
    node->b = b;
    if (base->head == 0) {
        if (node == &base->sentinel) data_02078780 = 0;
        base->head = node;
        func_020029d0(base);
    } else {
        cur = base->head;
        if (node == &base->sentinel) {
            while (cur->next) cur = cur->next;
            cur->next = node;
            data_02078780 = 0;
        } else {
            if (cur->val > mode) {
                base->head = node;
                node->next = cur;
            } else {
                for (;;) {
                    n = cur->next;
                    if (n == 0) break;
                    if (n->val > mode) {
                        node->next = n;
                        cur->next = node;
                        break;
                    }
                    cur = n;
                }
            }
        }
    }
    func_02004010(lock);
    return 0;
}

int func_020115dc(S115dc *p) {
    return p->f != 0;
}

void func_020115f4(u32 param_1) {
    func_020044f4(param_1, 0, 0x20);
}

int func_02011608(void) {
    return data_02078780 != 0;
}

void func_02011624(u32 *param_1, u32 param_2) {
    u32 value;
    u32 size;
    value = func_02003ffc();
    if (data_02078780 == 0) {
        data_02078780 = (u32)param_1;
        func_020115f4((u32)param_1 + 0x98);
        *(u32 *)((u8 *)param_1 + 0x94) = 0;
        size = (param_2 - 0xB8) & ~3u;
        func_02002b38(param_1, func_020116ac, param_1,
                      (u8 *)param_1 + 0xB8 + size, size, 0);
        func_020029d0(param_1);
    }
    func_02004010(value);
}

void func_020116ac(B448 *p) {
    N448 *s = &p->sentinel;
    volatile B448 *q = p;
    u32 z = 0;
    u32 lock, lock2, a, cur;
    N448 *n;
    void (*cb)(N448 *);
    lock = func_02003ffc();
    if (q->head == 0) {
        func_02002828(p, z);
        func_02002a78(z);
    }
    while (q->head != 0) {
        n = q->head;
        q->head = q->head->next;
        func_02002828(p, n->val);
        func_02004010(lock);
        cb = (void (*)(N448 *))n->a;
        if (cb != 0) cb(n);
        lock2 = func_02003ffc();
        cb = (void (*)(N448 *))n->b;
        a = func_02002820(p);
        cur = (q->head == 0) ? z : (a < q->head->val ? q->head->val : a);
        if (cur != a) func_02002828(p, cur);
        n->next = (N448 *)z;
        n->flag = 0;
        if (cb != 0) cb(n);
        lock = lock2;
        if (n == s) break;
        func_02004010(lock);
    }
    func_02002ae0();
}

int func_020117c8(u32 param_1) {
    u16 i;
    u32 count;
    u32 mask;
    u32 bit;
    i = 0;
    count = *(u32 *)((u8 *)&data_02078788 + 4);
    if ((s32)count > 0) {
        do {
            mask = *(u32 *)(data_02078784 + (param_1 - 1) * 4 + 0x1E0);
            bit = 1;
            bit = bit << i;
            if ((bit & mask) == 0) return 0;
            i++;
        } while ((s32)i < (s32)count);
    }
    return 1;
}

u32 func_02011828(u8 *param_1, u32 param_2)
{
  int new_var2[2];
  s32 index;
  int *new_var;
  if (data_02078784 == 0)
  {
    return 0;
  }
  new_var2[1] = param_1[2];
  new_var = new_var2;
  if (new_var[1] > ((s32) data_02078788[1]))
  {
    return 0;
  }
  new_var2[0] = new_var2[1] * data_02078788[0];
  index = param_2 - 1;
  func_02004588(param_1 + 3, (data_02078784 + (index * 0x20)) + new_var2[0]);
  *((u32 *) ((data_02078784 + 0x1E0) + (index * 4))) |= 1 << new_var2[1];
  if (!func_020117c8(param_2))
  {
    return 0;
  }
  return data_02078784 + (index * 0x20);
}
