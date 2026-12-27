/* 16 functions from 0x02010998 to 0x020118D8 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 a; u32 f : 1; } S115dc;
typedef struct N448 { struct N448 *next; u32 flag : 1; u32 val : 31; u32 a; u32 b; } N448;
typedef struct { u32 flag : 1; u32 val : 31; } NodePrio;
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

#define sMbWork (*(u8 **)&data_02078758)
#define sMbState (*(u8 **)&data_02078754)
#define MB_U16(ofs) (*(u16 *)(sMbWork + (ofs)))
/* child bitmap: updated in place, through its own address */
#define MB_CHILDREN (*(u16 *)(u32)(u64)(u32)(sMbWork + 0x52a))
#define MB_NOTIFY(id, arg) ((S_VCall)*(u32 *)(sMbWork + 0x51c))((id), (u16 *)(arg))

typedef struct {
    u8 unk_0000[0x1316];
    u16 unk_1316;
    u8 unk_1318[4];
    u32 mpStarted;
    u32 unk_1320;
} MbState;

void func_02010998(u16 *param_1)
{
    switch (param_1[0]) {
    case 0:
        if (param_1[1] != 0) {
            MB_NOTIFY(0x100, param_1);
        } else {
            func_02011194();
        }
        return;
    case 0x1d:
        if (param_1[1] != 0) {
            MB_NOTIFY(0x100, param_1);
        } else {
            func_0200f544(7, func_0200afa0(func_02010998, data_02078758));
        }
        return;
    case 7:
        MB_NOTIFY(0x15, param_1);
        func_0200f544(0x19, func_0200c858(func_02010998, 1));
        return;
    case 0x19:
        if (param_1[1] != 0) {
            MB_NOTIFY(0x100, param_1);
            return;
        }
        func_0200f544(8, func_0200aecc(func_02010998));
        return;
    case 8:
        if (param_1[1] != 0) {
            MB_NOTIFY(0x100, param_1);
            return;
        }
        switch (param_1[4]) {
        case 0:
            MB_U16(0x52a) = 0;
            MB_U16(0x528) = 0;
            return;
        case 7:
            if (MB_U16(0x526) == 1) {
                return;
            }
            MB_CHILDREN |= 1 << param_1[8];
            MB_NOTIFY(0, param_1);
            if (MB_U16(0x528) == 0 && ((MbState *)sMbState)->mpStarted == 0) {
                int freq;
                u8 *work;
                ((MbState *)sMbState)->mpStarted = 1;
                freq = MB_U16(0x52c) == 0;
                work = *(u8 *volatile *)&data_02078758;
                func_0200f544(0xe, func_0200b4b4(func_02010998, *(u32 *)(work + 0x504), *(u16 *)(work + 0x51a), work + 0x40, *(u16 *)(work + 0x518), (u16)freq, 0, 0, 0, 1, 1));
                return;
            }
            if (func_020111e8()) {
                MB_NOTIFY(0x19, 0);
            }
            return;
        case 9:
            MB_CHILDREN &= ~(1 << param_1[8]);
            MB_NOTIFY(1, param_1);
            return;
        case 2:
            if (MB_U16(0x526) == 1) {
                return;
            }
            MB_NOTIFY(0x1c, param_1);
            return;
        default:
            MB_NOTIFY(0x100, param_1);
            return;
        }
    case 14:
        ((MbState *)sMbState)->mpStarted = 0;
        switch (param_1[2]) {
        case 0xa:
            MB_U16(0x528) = 1;
            MB_NOTIFY(0x19, 0);
            return;
        case 0xb:
            MB_NOTIFY(3, *(u32 *)&param_1[4]);
            return;
        default:
            MB_NOTIFY(0x100, param_1);
            return;
        }
    case 15:
        sMbWork[0x50c] = 0;
        if (param_1[1] == 0) {
            MB_NOTIFY(2, param_1);
            MB_NOTIFY(0x19, 0);
        } else if (param_1[1] == 10) {
            MB_NOTIFY(0x2a, param_1);
        } else {
            MB_NOTIFY(0x13, param_1);
            MB_NOTIFY(0x19, 0);
        }
        return;
    case 1:
        if (((MbState *)sMbState)->unk_1320 == 0) {
            if (param_1[1] != 0) {
                MB_U16(0x526) = 0;
                MB_NOTIFY(0x100, param_1);
                return;
            }
            MB_U16(0x52a) = 0;
            MB_U16(0x528) = 0;
            func_0200f544(2, func_0200b0a8(func_02010998));
            return;
        }
        func_0200ab18(1, 0, 0);
        func_0200ab74(0);
    case 2:
        if (param_1[1] != 0) {
            MB_U16(0x526) = 0;
            MB_NOTIFY(0x100, param_1);
            return;
        }
        sMbWork[0x50d] = 0;
        ((MbState *)sMbState)->unk_1316 = 0;
        MB_NOTIFY(0x11, param_1);
        return;
    case 13:
        if (param_1[1] != 0) {
            return;
        }
        MB_CHILDREN &= ~param_1[5];
        return;
    case 0x80:
        switch (param_1[2]) {
        case 0x10:
            MB_NOTIFY(0x1d, param_1);
            return;
        case 0x11:
            MB_NOTIFY(0x1f, param_1);
            return;
        case 0x12:
            MB_NOTIFY(0x20, param_1);
            return;
        case 0x13:
            MB_NOTIFY(0x21, param_1);
            return;
        case 0x14:
        case 0x15:
            break;
        case 0x16:
            func_02004078();
            return;
        }
        break;
    default:
        MB_NOTIFY(0x100, param_1);
        break;
    }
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

#pragma opt_propagation off
int func_02011448(N448 *node, u32 a, u32 b, u32 mode)
{
  volatile B448 *base = *((B448 **) (&data_02078780));
  u32 lock;
  N448 *cur;
  N448 *n;
  NodePrio *prio;
  if (func_02011608() == 0)
  {
    func_02004078();
  }
  if (node->flag)
  {
    func_02004078();
  }
  if (mode > 0x1f)
  {
    u32 r = func_02002820(base);
    if (mode == 0x20)
    {
      mode = (r) ? (r - 1) : (0);
    }
    else if (mode == 0x21)
    {
      mode = (r < 0x1f) ? (r + 1) : (0x1f);
    }
    else if (mode == 0x22)
    {
      mode = r;
    }
    else
    {
      mode = 0x1f;
    }
  }
  lock = func_02003ffc();
  prio = (NodePrio *)node;
  prio -= -1;
  prio->flag = 1;
  prio->val = mode;
  node->a = a;
  node->b = b;
  if (base->head == 0)
  {
    if (node == (&base->sentinel))
    {
      data_02078780 = 0;
    }
    base->head = node;
    func_020029d0(base);
  }
  else
  {
    cur = base->head;
    if (node == (&base->sentinel))
    {
      while (cur->next)
      {
        cur = cur->next;
      }
      cur->next = node;
      data_02078780 = 0;
    }
    else if (cur->val > mode)
    {
      base->head = node;
      node->next = cur;
    }
    else
    {
      while ((n = cur->next) != 0 && n->val <= mode)
      {
        cur = n;
      }
      node->next = n;
      cur->next = node;
    }
  }
  func_02004010(lock);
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

#pragma opt_propagation off
void func_020116ac(volatile B448 *q) {
    N448 *n;
    for (;;) {
        u32 lock, lock2, a, cur;
        void (*cb)(N448 *);
        n = (N448 *)&q->sentinel;
        lock = func_02003ffc();
        while (q->head == 0) {
            func_02002828((B448 *)q, 0);
            func_02002a78(0);
        }
        n = q->head;
        q->head = q->head->next;
        func_02002828((B448 *)q, n->val);
        func_02004010(lock);
        cb = (void (*)(N448 *))n->a;
        if (cb != 0) cb(n);
        lock2 = func_02003ffc();
        cb = (void (*)(N448 *))n->b;
        a = func_02002820((B448 *)q);
        cur = (q->head == 0) ? 0 : (a < q->head->val ? q->head->val : a);
        if (cur != a) func_02002828((B448 *)q, cur);
        n->next = 0;
        *(u32 *)(u32)(u64)(u32)((u8 *)n + 4) &= ~1;
        if (cb != 0) cb(n);
        if (n == (N448 *)&q->sentinel) break;
        func_02004010(lock2);
    }
    func_02002ae0();
}
#pragma opt_propagation reset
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
