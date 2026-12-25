/* 35 functions from 0x020118D8 to 0x020128D4 (main), found by ds-decomp. */
#include "common.h"
typedef struct S8 { int x, y; } S8;
extern void func_02012898(u32, u32);
extern void func_02014c6c(char *, char *, unsigned int);

typedef struct Obj12704 {
    u8 pad0[4];
    u32 f0 : 2;
    u32 mode : 3;
    u32 f5 : 2;
    u32 kind : 3;
    u32 rest4 : 22;
    u32 state : 3;
    u32 rest8 : 29;
    u8 padC;
    u8 flagD;
    u8 padE[0x18 - 0xe];
    u32 unk18;
    u8 pad1C[0x28 - 0x1c];
    u32 unk28;
} Obj12704;

typedef struct { u32 a, b; } P2;

typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u32 data_020787c0;
extern u32 func_02002334(u32);
extern void func_020042e4(void *, u32, u32, u32);
extern void func_02004458(void *, void *, u32);
extern void func_020034e8(void);
extern u8 data_020787c4[];
static inline void read_u16(u16 *dst, u8 *s) {
    *dst = s[0] & 0xff;
    *dst |= (s[1] << 8) & 0xff00;
}

extern int data_02078788[3];

extern void func_02011b4c(u32);
extern void func_02004078(void);

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];

extern u8 data_020473dc[228];
s32 func_02012704(Obj12704 *p);

void func_020126cc(u32 *p);
void func_02012700(u32 a, u32 *b);

extern u8 * _L_02011aec;
u32 const LITERAL1_ADDR = 0x27ffc30;
u32 const LITERAL2_VAL = 0xffff;
u32 const ADDR2_OFFSET = 0x50c;
u32 const ADDR3_OFFSET = 0x518;
extern u32 data_02078794[];
static const u32 lit_pool[] = {0x50c, 0xffff};

int func_020124b4();
int func_020124b4(int a, S8 b, S8 c, u32 flags);

u64 func_020123d0(u32 a,u32 b,u32 c) { S8 x; u32 out[2]; x.x = a; x.y = b; func_020124b4((int) out, x, x, c); return *(u64 *)out; }

u32 func_02012420(u32 a,u32 b,u32 c) { u32 out[3]; func_020124b4((int) out,*(S8 *) &a,*(S8 *) &b,c); return out[0]; }

int func_0201246c(int a, int b)
{
    int result[2];
    int temp[2];

    temp[0] = a;
    temp[1] = b;

    func_020124b4((int) result, *(S8 *) &temp[0], *(S8 *) &temp[1], a);

    return result[0];
}

int func_020124b4(int a, S8 b, S8 c, u32 flags)
{
  void (*fn)(int, S8, long long, u32);
  u32 *tbl = (u32 *) func_020192dc();
  if ((flags & 0xc00000) == 0)
  {
    flags |= func_020190e4(0, 0) & 0xc00000;
  }
  switch (flags & 0x7c000000)
  {
    case 0x40000000:
      fn = (void *) tbl[5];
      break;

    case 0x4000000:
      fn = (void *) tbl[1];
      break;

    case 0x10000000:
      fn = (void *) tbl[3];
      break;

    case 0x20000000:
      fn = (void *) tbl[4];
      break;

    case 0x8000000:
      fn = (void *) tbl[2];
      break;

    default:
      fn = 0;
      break;

  }

  if (fn == 0)
  {
    func_020149b4(2);
  }
  fn(a, b, (*((long long *) (&c))) & 0xFFu, flags);
}

s32 func_020125b4(void) {
    s32 r = 0;
    s32 i = 1;
    Obj12704 *p = (Obj12704 *)data_020473dc;
    do {
        if (p->kind != 0 && func_02012704(p) != 0) {
            r = -1;
        }
        if (i < 3) {
            p = (Obj12704 *)((u8 *)data_020473dc + i * 0x4c);
            i++;
        } else {
            p = 0;
        }
    } while (p != 0);
    return r;
}

int func_02012624(int x) { return x < 0 ? -x : x; }

int func_02012630(Obj12704 *obj, u32 *out) {
    u32 *p = (u32 *)obj;
    int r;
    if (p[9] - p[7] != 0) {
        p[10] = p[9] - p[7];
        if (((p[1] << 19) >> 31) == 0) {
            func_02012700(p[7], &p[10]);
        }
        r = ((int (*)(u32, u32, u32 *, u32))p[16])(p[0], p[7], &p[10], p[18]);
        if (out != 0) {
            *out = p[10];
        }
        if (r != 0) {
            return r;
        }
        p[6] = p[6] + p[10];
    }
    func_020126cc(p);
    return 0;
}

void func_020126cc(u32 *p) {
    p[9] = p[7];
    p[10] = p[8];
    p[10] = p[10] - (p[6] & p[11]);
    p[13] = p[6];
}

void func_02012700(u32 a, u32 *b){(void)a;(void)b;}

s32 func_02012704(Obj12704 *p) {
    u32 w;
    u32 kind;
    if (p == 0) {
        return func_020125b4();
    }
    if (p->flagD == 0) {
        w = *(u32 *)((u8 *)p + 4);
        kind = (w << 22) >> 29;
        if (kind != 0) {
            goto mode;
        }
        return -1;
    }
mode:
    if (p->mode == 1) {
        return 0;
    }
    if (p->state >= 3) {
        p->state = 2;
    }
    if (p->state == 2) {
        p->unk28 = 0;
    }
    if (p->state != 1) {
        p->state = 0;
        return 0;
    }
    if (func_02012630(p, 0) != 0) {
        p->flagD = 1;
        p->unk28 = 0;
        return -1;
    }
    p->state = 0;
    p->unk18 = 0;
    p->unk28 = 0;
    return 0;
}

unsigned int func_02012804(char *param_1, unsigned short *param_2, unsigned int param_3)
{
    unsigned int count = 0;
    unsigned int len;
    unsigned short c;
    char buf[4];
    char *bp;
    if (param_1 == 0 || param_2 == 0) {
        return 0;
    }
    bp = buf;
    while (1) {
        c = *param_2;
        if (c == 0) {
            param_1[count] = 0;
            break;
        }
        param_2++;
        len = ((unsigned int (*)(char *, unsigned int))func_02012898)(bp, c);
        if (count + len > param_3) {
            break;
        }
        func_02014c6c(param_1 + count, bp, len);
        count += len;
        if (count > param_3) {
            break;
        }
    }
    return count;
}

void func_02012898(u32 a, u32 b) {
    extern u32 data_020474e4[];
    ((void (*)(u32, u32))(*(u32 *)(data_020474e4[2] + 4)))(a, b);
}

int func_020128c0(u8 *param_1, u8 param_2)
{
    if (param_1 == 0)
        return 0;
    *param_1 = param_2;
    return 1;
}
