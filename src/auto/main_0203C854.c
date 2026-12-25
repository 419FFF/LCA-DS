/* 22 functions from 0x0203C854 to 0x0203D80C (main), found by ds-decomp. */
#include "common.h"

extern u32 *data_020919cc;
extern u32 data_02046bd8[];
extern u32 data_02046bcc[];
extern u8 data_02046a78[];
extern u8 data_020929e0[];
extern u8 data_02046b20[];
extern u8 data_020919e0[];
void func_0203cefc(const void *, void *);
extern u32 data_020919d0;
u32 func_0203d45c(u32 *);
void func_0203d6c4();
#define GA(t, o) (*(t *)((u8 *)data_020919cc + (o)))
#define GB(t, o) (*(t *)(*(u8 **)&data_020919d0 + (o)))

void func_0203ccc8(u32 value) { *(u32 *)((u8 *)data_020919cc + 0x2428) = value; }

void func_0203cce0(u32 *param_1) {
    u32 val=*param_1;
    *(u32 *)((u8 *)data_020919cc+0x23b8)=val;
    *(u32 *)((u8 *)data_020919cc+0x23a0)=(u32)(param_1+1);
    *(u32 *)((u8 *)data_020919cc+0x23a4)=*(u32 *)((u8 *)data_020919cc+0x23b8)*0x18+*(u32 *)((u8 *)data_020919cc+0x23a0);
}

void func_0203cd28(u32 *param_1) {
    int i;
    u32 offset=0;
    u32 *entry=param_1;
    for (i=0;i<256;i++) {
        u32 v=*entry;
        if (v==0) *(u32 *)((u8 *)data_020919cc+0x1fa0+i*4)=0;
        else *(u32 *)((u8 *)data_020919cc+0x1fa0+i*4)=(u32)((u8 *)param_1+0x1000+offset);
        entry+=4;
        offset+=v;
    }
    *(u32 *)((u8 *)data_020919cc+0x1f9c)=(u32)param_1;
}

u32 func_0203cdac(u32 outp, u32 srcp) {
    u32 *out = (u32 *)outp;
    u8 *src = (u8 *)srcp;
    u32 a, b;
    out[5] = *(u32 *)(src + 0x148);
    out[0xf] = *(u32 *)(src + 0x144);
    a = *(u32 *)src;
    b = *(u32 *)(src + 4);
    if (!(a == 0x4d414247 && b == 0x3033444f) && !(a == 0x535f534c && b == 0x444e554f)) return 0;
    GB(s32, 0xf94) = *(u32 *)(src + 0x28);
    if (GB(s32, 0xf94) > 0x10) GB(s32, 0xf94) = 0x10;
    GB(s32, 0xf98) = 0x10 - *(s32 *)(src + 0x28);
    if (GB(s32, 0xf98) > GA(s32, 0x23c4)) GB(s32, 0xf98) = GA(s32, 0x23c4);
    GB(s32, 0xf9c) = GB(s32, 0xf94) + GB(s32, 0xf98);
    out[2] = *(u32 *)(src + 0x13c);
    out[1] = *(u32 *)(src + 0x140);
    out[0] = (u32)src;
    out[0x14] = (u32)(src + 0x650);
    return 1;
}

void func_0203cec0(u32 *unused) {
    func_0203cefc(data_02046a78, data_020929e0);
    func_0203cefc(data_02046b20, data_020919e0);
    return;
}

void func_0203cefc(const void *a, void *b)
{
  const u32 *src = (const u32 *) a;
  u8 *dst = (u8 *) b;
  long new_var;
  const u8 *p;
  u32 cnt = 0;
  u32 flags = cnt;
  u32 hdr;
  if ((((u32) ((*src) << 24)) >> 28) != 1)
  {
    return;
  }
  new_var = *src;
  if ((((u32) (new_var << 28)) >> 28) != 0)
  {
    return;
  }
  do
  {
  }
  while (0);
  if (((*src) >> 8) == 0)
  {
    return;
  }
  p = (const u8 *) (src + 1);
  if (dst >= (((u8 *) b) + ((*src) >> 8)))
  {
    return;
  }
  do
  {
    if (cnt == 0)
    {
      flags = *(p++);
      cnt = 8;
    }
    if (flags & 0x80)
    {
      volatile u16 t;
      int i = 0;
      const u8 *q;
      t = (p[0] << 8) | p[1];
      p += 2;
      new_var = t << 20;
      q = (dst - (((u32) new_var) >> 20)) - 1;
      while (i < (((int) (((u32) (t << 16)) >> 28)) + 3))
      {
        *(dst++) = *(q++);
        i++;
      }

    }
    else
    {
      *(dst++) = *(p++);
    }
    flags = (flags << 1) & 0xFF;
    cnt--;
  }
  while (dst < (((u8 *) b) + ((*src) >> 8)));
}

u32 func_0203d018(volatile u32 *state, u8 *p)
{
  s32 count;
  s32 new_var2[2];
  if (p == 0)
  {
    p = (u8 *) state[0];
    p = (u8 *) state[0];
    count = state[1];
    new_var2[1] = state[2];
  }
  else
  {
    state[2] = new_var2[1];
    count = (new_var2[0] = p[0]);
    new_var2[1] = (p[1] << 8) | p[2];
    p += 3;
  }
  if (count > 0)
  {
    count--;
  }
  else
  {
    count = p[0];
    new_var2[1] = (((0, p[1])) << 8) | p[2];
    p += 3;
    count--;
  }
  state[0] = (u32) p;
  state[1] = count;
  state[2] = new_var2[1];
  return new_var2[1];
}

u32 func_0203d07c(u32 *state, u8 *p) {
    s32 count;
    u32 value;
    if (p != 0) {
        count = *p++;
        value = *p++;
    } else {
        p = (u8 *)state[0];
        count = state[1];
        value = state[2];
    }
    if (count > 0) {
        count--;
    } else {
        count = *p++;
        value = *p++;
        count--;
    }
    state[0] = (u32)p;
    state[1] = count;
    state[2] = value;
    return value;
}

u32 func_0203d1f8(u32 size, u8 *state);
void func_0203d0c8(u32 *a, int b) {
    GA(u32, 0x30) = a[0];
    GA(u32, 0x23d8) = 0;
    GA(u32, 0x23dc) = 0x272c;
    if (a[6] == 0) {
        GA(u32, 0x38) = func_0203d1f8(0xa0, (u8 *)data_020919cc + 0x23d8);
    } else if (a[6] == 1) {
        GA(u32, 0x38) = func_0203d1f8(0x3ec, (u8 *)data_020919cc + 0x23d8);
    }
    if (b != 0) {
        GA(u32, 0x3c) = func_0203d1f8(0x2e4, (u8 *)data_020919cc + 0x23d8);
    }
    GA(u32, 0) = func_0203d1f8(GA(u32, 0x23cc), (u8 *)data_020919cc + 0x23d8);
    GA(u32, 4) = func_0203d1f8(GA(u32, 0x23cc), (u8 *)data_020919cc + 0x23d8);
    func_0203cec0(a);
}

u32 func_0203d1f8(u32 size, u8 *state) {
    u32 *obj = *(u32 **)&data_020919cc;
    u32 cur;
    u32 aligned = (size + 3) & ~3;
    u32 *p = obj + 0xc;
    u32 old = *p;
    cur = obj[0xc];
    *p = old + aligned;
    func_02012938(cur, 0, aligned);
    *(u32 *)state += aligned;
    return cur;
}

void func_0203d250(u32 a) {
    if (data_020919cc == 0) return;
    if (GA(u32, 0x34) == 0) return;
    func_0203d45c((u32 *)GA(u32, 0x34));
    func_0203d80c();
    func_0203d6c4();
    if (GA(u32, 0x23f8) != 0 && GA(s16, 0x23bc) == 0) {
        func_02012938(a, 0, GA(u32, 0x23d4) << 1);
    }
    if (GA(u32, 0x44) != 0) return;
    if (GA(u32, 0x48) == 0) return;
    if (func_0203d390(((u32 *)data_020919cc)[GA(u32, 8) ^ 1], GA(u32, 0x23d4)) != 0) return;
    if (GA(u32, 0x23f8) == 0) {
        func_0203be08(a, 0, GB(u32, 0xf94));
    } else {
        func_0203be08(((u32 *)data_020919cc)[GA(u32, 8) ^ 1], 0, GB(u32, 0xf9c));
    }
    func_0200354c(a, GA(u32, 0x23d4) << 1);
}

int func_0203d390(u8 *param_1, int param_2)
{
  u8 *obj;
  int new_var;
  obj = (u8 *) data_020919cc;
  if ((*((u32 *) (obj + 0x14))) == 0)
  {
    goto fail;
  }
  if ((*((u32 *) (obj + 0x10))) == 0)
  {
    goto fail;
  }
  *((u32 *) (((u8 *) data_020919cc) + 0x1c)) = (*((u32 *) (((u8 *) data_020919cc) + 0x1c))) + 1;
  if ((*((u32 *) (((u8 *) data_020919cc) + 0x1c))) >= 0x3c)
  {
    *((u32 *) (((u8 *) data_020919cc) + 0x1c)) = 0;
  }
  new_var = *((u32 *) (((u8 *) data_020919cc) + 0x1c));
  if (new_var < 0x1e)
  {
    while (param_2 != 0)
    {
      *((u32 *) (((u8 *) data_020919cc) + 0x18)) += 0x55b9156;
      *param_1 = (char) (((s32) (*((u32 *) (((u8 *) data_020919cc) + 0x18)))) >> 0x1b);
      param_1++;
      param_2--;
    }

  }
  else
  {
    func_02012938(param_1, 0);
  }
  return 1;
  fail:
  return 0;

}

static u8 gVar0;
u32 func_0203d45c(u32 *p1) {
    int i;
    u32 idx = GA(u32, 0x24);
    u32 off;
    if (GA(u32, 0x20) != idx) {
        GA(u32, 0x20) = idx;
        GA(u32, 0x24) = idx;
        GA(u32, 0x48) = data_02046bd8[idx];
        GA(u32, 0x23d0) = ((u16 *)data_02046bcc)[idx];
        GA(u32, 0x23d4) = GA(u32, 0x23d0);
    }
    GB(s32, 0x1c) = (s32)((GB(s32, 0x3c) * 0x32) << 16) / 125 >> 16;
    {
        u8 *p = *(u8 **)&data_020919d0;
        *(s32 *)(p + 0x24) = func_020183a0(*(s32 *)(p + 0x14) * GA(s32, 0x48), *(s32 *)(p + 0x1c));
    }
    off = 0;
    for (i = 0; i < 16; i++) {
        func_0203d970(&GB(u8, 0) + 0x54 + off);
        off += 0x9c;
    }
    func_02012938(GA(u32, 0), 0, GA(u32, 0x23cc));
    func_02012938(GA(u32, 4), 0, GA(u32, 0x23cc));
    if (GA(s32, 0x50) != 0x40) {
        GA(s32, 0x50) += 3;
        if (GA(s32, 0x50) > 0x40) GA(s32, 0x50) = 0x40;
    }
}

u32 func_0203d5d4(void) {
    u32 result;
    u32 *state;
    result = 0;
    state = (u32 *)data_020919cc;
    if (state != 0) {
        func_02038508(0);
        state = (u32 *)data_020919cc;
        result = state[state[2]];
        if (state[3] == state[2]) {
            state[4] = -1001;
        }
    }
    return result;
}

void func_0203d62c(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3b0) = value;
}

void func_0203d644(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3ac) = value;
}

void func_0203d65c(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3a8) = value;
}

void func_0203d674(void) {
    func_02012938(*(void **)*(u32 *)&data_020919cc, 0,
                  *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3d0));
    func_02012938(*(void **)(*(u32 *)&data_020919cc + 4), 0,
                  *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3d0));
}

void func_0203d7d0(void *a, void *b);
void func_0203c854(s32 a);
void func_0203d6c4(void)
{
  u32 *p1 = data_020919cc;
  u32 *new_var;
  u8 *p2;
  u8 *s;
  u32 *q;
  u32 val;
  u32 off;
  if ((p1[0x10] != 0) && (((u32 *) data_020919d0)[0x10] & 3))
  {
    return;
  }
  new_var = p1 + 0x2400;
  q = (u32 *) new_var;
  val = *q;
  if (val != 0)
  {
    *q = 0;
    off = 0;
    *(((u8 *) data_020919cc) + 0x2404) = off;
    s = ((u8 *) data_020919cc) + 0x2404;
    data_020919d0 = (u32) s;
    *((u32 *) (s + 0x48)) = 0;
    func_0203c7a4();
    if (func_0203cdac(data_020919d0, val) != 0)
    {
      func_0203c854(off);
    }
  }
  func_0203d7d0(((u8 *) data_020919cc) + 0x2404, ((u8 *) data_020919cc) + 0x5c);
  off = 0xffc;
  p2 = (u8 *) data_020919cc;
  p2 = p2 + off;
  if ((*((s8 *) p2)) == off)
  {
    return;
  }
  data_020919d0 = (u32) (((u8 *) data_020919cc) + 0x5c);
  *p2 = 0;
  func_0203d7d0(((u8 *) data_020919cc) + 0x5c, ((u8 *) data_020919cc) + 0x2404);
}

void func_0203d7d0(void *a, void *b) {
    u32 addr_a = *(u32 *)((u8 *)a + 0xf94);
    u32 addr_b = *(u32 *)((u8 *)b + 0xf94);
    func_02012950((u8 *)a + 0x54 + addr_a * 0x9c,
                  (u8 *)b + 0x54 + addr_b * 0x9c,
                  *(u32 *)((u8 *)b + 0xf98) * 0x9c);
}
extern u32 data_020919d0;
u32 func_0203cdac(u32, u32);

// DECOMPILER PLACEHOLDER FOR func_0203c854
void func_0203c854(s32 a) {
    int i;
    int off;
    u8 *p;
    if (GA(s32, 0x48) == 0) return;
    if (a >= *(s32 *)(GB(u8 *, 0) + 0x34)) return;
    GA(u32, 0x50) = 0x40;
    GA(u32, 0x2410) = 0;
    GB(u32, 0x1c) = 0x32;
    GB(s32, 0x1c) = (s32)((GB(s32, 0x3c) * 0x32) << 16) / 125 >> 16;
    p = *(u8 **)&data_020919d0;
    *(s32 *)(p + 0x24) = func_020183a0(*(s32 *)(p + 0x14) * GA(s32, 0x48), *(s32 *)(p + 0x1c));
    GB(s32, 0x44) = a;
    GB(u32, 0x40) = 0;
    GB(u32, 0x20) = 0;
    p = *(u8 **)&data_020919d0;
    *(s32 *)(p + 0x30) = func_020185ac(GA(s32, 0x48), *(s32 *)(p + 0x1c));
    GB(u32, 0x2c) = 0;
    for (i = 0, off = 0; i < 16; i++) {
        *(u32 *)(&GB(u8, off) + 0x6c) = 0;
        *(u32 *)(&GB(u8, off) + 0x60) = 0;
        *(u32 *)(&GB(u8, off) + 0x68) = 0;
        off += 0x9c;
    }
    GB(u8, 0x4c) = 0;
    GB(u16, 0x38) = 0;
    func_02012938(GA(u32, 0), 0, GA(u32, 0x23d0));
    func_02012938(GA(u32, 4), 0, GA(u32, 0x23d0));
    GA(u16, 0x4c) = 0;
    GB(u32, 0xc) = 0;
    GA(u32, 0x40) = 0;
    GB(u16, 0x18) = 0;
    GA(u16, 0x23bc) = 1;
    GB(u32, 0xf9c) = GB(u32, 0xf94) + GB(u32, 0xf98);
}

u32 func_0203ca40(u32 *param_1, s32 param_2, u32 param_3, u32 param_4, s32 param_5)
{
    u32 uVar6 = 0x272c;
    u32 uVar4;
    u32 i;
    s32 off;
    u16 *tbl;
    u32 *base;

    base = (u32 *)param_1[2];
    data_020919cc = base;
    GA(u32, 0x23fc) = 0;
    GA(u32, 0x2400) = 0;
    GA(u8, 0x2404) = 0;
    if (param_2 != 5) {
        param_2 = 5;
    }
    if (param_1[3] < uVar6) {
        return 0xfffffffe;
    }
    func_02012938((u32)data_020919cc, 0, uVar6);
    GA(u32, 0x23e8) = 0;
    GA(u32, 0x23c8) = param_2;
    tbl = (u16 *)data_02046bcc;
    uVar4 = tbl[param_2];
    GA(u32, 0x23cc) = uVar4;
    GA(u32, 0x23d0) = uVar4;
    GA(u32, 0x23d4) = GA(u32, 0x23d0);
    GA(u32, 0x23f8) = param_1[6];
    if (param_1[6] == 0) {
        uVar6 = GA(u32, 0x23cc) * 2 + 0xa0;
    } else if (param_1[6] == 1) {
        uVar6 = GA(u32, 0x23cc) * 2 + 0x3ec;
    }
    if (uVar6 > param_1[1]) {
        return 0xffffffff;
    }
    if (param_1[5] != 0) {
        func_0203cce0((u32 *)param_1[5]);
    }
    if (param_1[4] != 0) {
        func_0203cd28((u32 *)param_1[4]);
    }
    func_0203d0c8(param_1, 0);
    if (GA(u32, 0x34) == 0) {
        func_0203d940(((u32 *)data_020919cc)[GA(u32, 8)], param_2, param_4);
    }
    GA(u32, 0x3c4) = param_3;
    data_020919d0 = (u32)((u8 *)data_020919cc + 0x5c);
    GB(u32, 0xf9c) = param_3;
    GB(u32, 0xf98) = param_3;
    GB(u32, 0xf94) = 0;
    for (i = 0, off = 0; i < 16; i++, off += 0x9c) {
        func_02012938((u32)((u8 *)data_020919d0 + 0x54 + off), 0, 0x9c);
    }
    GA(u32, 8) = 0;
    GA(u32, 0xc) = 1;
    GA(u32, 0x10) = 0;
    GA(u32, 0x18) = 0;
    GA(u32, 0x1c) = 0;
    GA(u32, 0x14) = 0;
    GA(u32, 0x2410) = 0;
    GA(u32, 0x34) = 1;
    GA(u32, 0x2424) = param_5;
    if (param_5 == 0) {
        func_0203dd30();
    } else {
        func_0203daec();
    }
    return GA(u32, 0x23b8);
}

#define unk_0203ce4c 0x2ac
extern u32 data_02046bcc[];
extern u32 data_02046bd8[];
