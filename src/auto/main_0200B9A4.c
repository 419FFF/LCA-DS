/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

void func_0200b9a4(u8 *p)
{
    u8 *r6 = (u8 *)func_0200a3a4();
    u8 *r5 = *(u8 **)(p + 0x1c);
    u32 n;
    u16 *src;
    if (r5 == 0) return;
    if (*(u16 *)(p + 2) == 0) {
        u16 t = *(u16 *)(p + 4);
        if (t == 7) return;
        if (t == 9) return;
        if (t != 0x15) return;
        n = *(u16 *)(p + 0x10);
        if (n != *(u16 *)(r5 + 0x814)) {
            if (n > 0x200) n = 0x200;
            func_02003514(*(u8 **)(r6 + 4) + 0x184, 2);
            if (n < 4) return;
            src = *(u16 **)(p + 0xc);
            if (*src == 0) return;
            if ((1 << *(u16 *)(*(u8 **)(r6 + 4) + 0x184)) == 0) return;
            func_02004428(src, r5 + (*(u16 *)(r5 + 0x808) << 9), n);
            *(u16 *)(r5 + 0x800 + *(u16 *)(r5 + 0x808) * 2) = *(s16 *)(p + 0x1a) >> 1;
            *(u16 *)(r5 + 0x808) = (*(u16 *)(r5 + 0x808) + 1) & 3;
            return;
        }
    }
    *(u16 *)(r5 + 0x81c) = 5;
}

void func_0200baec(u8 *param_1) {
    u8 *r4 = *(u8 **)(param_1 + 0x1c);
    if (r4 == 0) return;
    if (*(u16 *)(param_1 + 2) == 0) {
        u16 t = *(u16 *)(param_1 + 4);
        if (t == 7) {
            func_0200b6e0(r4, 0);
            return;
        } else if (t == 9) {
            u16 mask = 1 << *(u16 *)(param_1 + 0x12);
            int idx;
            func_02003ffc();
            *(u16 *)(r4 + (*(u16 *)(r4 + 0x808) << 9)) &= ~mask;
            if (*(u16 *)(r4 + 0x818) == 1) {
                idx = (*(u16 *)(r4 + 0x808) + 1) % 4;
                *(u16 *)(r4 + (idx << 9)) &= ~mask;
            }
            func_02004010();
            func_0200b6e0(r4, 0);
            if (*(u16 *)(r4 + 0x818) != 1) return;
            func_0200b6e0(r4, 0);
            return;
        } else if (t == 0x15) {
            func_0200b890(r4, *(u16 *)(param_1 + 0x12), *(u32 *)(param_1 + 0xc));
            func_0200b6e0(r4, 0);
            return;
        }
        return;
    }
    *(u16 *)(r4 + 0x81c) = 5;
}

void func_0200bc30(u16 *param_1) {
    u8 *mgr = (u8 *)func_0200a3a4();
    u32 h = *(u32 *)(mgr + param_1[5] * 4 + 0xb8);
    u8 *obj = (u8 *)*(u32 *)(mgr + param_1[5] * 4 + 0xf8);
    int flag;
    if (h != (u32)func_0200baec && h != (u32)func_0200b9a4) return;
    if (obj == 0) return;
    if (obj != *(u8 **)(param_1 + 12)) return;
    func_02003514(*(u8 **)(mgr + 4) + 0x184, 2);
    flag = *(u16 *)(*(u8 **)(mgr + 4) + 0x184);
    if (param_1[1] == 0) {
        if (flag != 0) return;
        *(u16 *)(obj + 0x800 + *(u16 *)(obj + 0x80a) * 2) = param_1[14] >> 1;
        *(u16 *)(obj + 0x80a) = (*(u16 *)(obj + 0x80a) + 1) % 4;
    } else if (param_1[1] == 10) {
        if (flag != 0) {
            *(u16 *)(obj + 0x80a) = (*(u16 *)(obj + 0x80a) + 3) % 4;
            *(u16 *)(obj + 0x81c) = 4;
        } else {
            *(u16 *)(obj + 0x81c) = 5;
        }
    }
}

int func_0200bd54(u8 *p, u8 *param_2, u8 *param_3) {
    u8 *mgr;
    int ret;
    int r4;
    u16 cur;
    u16 avail = 0;
    u16 state;

    mgr = (u8 *)func_0200a3a4();
    ret = func_0200a284(2, 9, 10);
    if (ret != 0) return ret;
    func_02003514(*(u8 **)(mgr + 4) + 0x10, 4);
    if (*(u32 *)(*(u8 **)(mgr + 4) + 0x10) == 0) return 3;
    if (p == 0) return 6;
    if (param_2 == 0) return 6;
    if (param_3 == 0) return 6;
    func_02003514(*(u8 **)(mgr + 4) + 0x184, 2);
    cur = *(u16 *)(*(u8 **)(mgr + 4) + 0x184);
    if (cur == 0) {
        func_02003514(*(u8 **)(mgr + 4) + 0x86, 2);
        avail = *(u16 *)(*(u8 **)(mgr + 4) + 0x86);
    }
    state = *(u16 *)(p + 0x81c);
    if (state == 5) return 1;
    if (state != 1) {
        if (state != 4) return 3;
    }
    r4 = 5;
    if (cur == 0) {
        int r6 = 0;
        int r11 = 0;
        if (state == 4) {
            u16 mask;
            u16 idx;
            *(u16 *)(p + 0x81c) = 1;
            mask = (u16)(*(u16 *)(p + 0x80e) & avail);
            idx = (u16)((*(u16 *)(p + 0x808) + 3) % 4);
            ret = func_0200b314(0, (int)p, (int)(p + (idx << 9)), *(u16 *)(p + 0x814), mask, *(u16 *)(p + 0x816), 1);
            if (ret == 7) {
                *(u16 *)(p + 0x800 + idx * 2) = 0;
                *(u16 *)(p + 0x80a) = (*(u16 *)(p + 0x80a) + 1) % 4;
            } else if (ret != 0 && ret != 2) {
                *(u16 *)(p + 0x81c) = 5;
                return 1;
            }
        }
        if (*(u16 *)(p + 0x80c) != *(u16 *)(p + 0x80a)) {
            u16 idx = *(u16 *)(p + 0x80c);
            *(u16 *)(p + (idx << 9)) |= 1;
            func_02004428(p + (idx << 9), param_3, 0x200);
            *(u16 *)(p + 0x81a) = *(u16 *)(p + 0x800 + idx * 2);
            *(u16 *)(p + 0x80c) = (idx + 1) % 4;
            r6 = 1;
            r4 = 0;
            if (*(u16 *)(p + 0x818) == 0 && avail != 0 && *(u16 *)(p + ((*(u16 *)(p + 0x808)) << 9)) == 1) {
                r11 = 1;
            }
        }
        func_0200b6e0(p, 0);
        if (r6) {
            func_0200b890(p, 0, (int)param_2);
            if (*(u16 *)(p + 0x818) == 0) func_0200b6e0(p, r11);
        }
        return r4;
    }
    {
        int bVar7 = 0;
        if (state == 4) {
            *(u16 *)(p + 0x81c) = 1;
            bVar7 = 1;
        } else if (*(u16 *)(p + 0x80c) != *(u16 *)(p + 0x808)) {
            u16 idx = *(u16 *)(p + 0x80c);
            if ((*(u16 *)(p + (idx << 9)) & 1) == 0) {
                *(u16 *)(p + (idx << 9)) |= 1;
            } else {
                func_02004428(p + (idx << 9), param_3, 0x200);
                bVar7 = 1;
                r4 = 0;
                *(u16 *)(p + 0x81a) = *(u16 *)(p + 0x800 + idx * 2);
                *(u16 *)(p + 0x80c) = (idx + 1) % 4;
            }
        }
        if (bVar7) {
            u8 *buf = p + (*(u16 *)(p + 0x80a) << 9) + 0x20;
            func_02004428(param_2, buf, *(u16 *)(p + 0x810));
            ret = func_0200b314(0, (int)p, (int)buf, *(u16 *)(p + 0x810), *(u16 *)(p + 0x80e), *(u16 *)(p + 0x816), 1);
            *(u16 *)(p + 0x80a) = (*(u16 *)(p + 0x80a) + 1) % 4;
            if (ret != 2 && ret != 0) {
                *(u16 *)(p + 0x81c) = 5;
                r4 = 1;
            }
        }
    }
    return r4;
}

int func_0200c150(u8 *p) {
    u8 *mgr = (u8 *)func_0200a3a4();
    u32 obj;
    u32 idx;
    int r = func_0200a284(2, 9, 10);
    if (r != 0) return r;
    if (p == 0) return 6;
    if (*(u16 *)(p + 0x80e) != 0) {
        idx = *(u16 *)(p + 0x816);
        obj = *(u32 *)(mgr + idx * 4 + 0xb8);
        if (obj == (u32)func_0200baec || obj == (u32)func_0200b9a4) {
            func_0200ab18(idx, 0, 0);
            *(u16 *)(p + 0x80e) = 0;
            *(u16 *)(p + 0x81c) = 0;
            return 0;
        }
    }
    return 3;
}

int func_0200c20c(int param_1, u32 param_2, u32 param_3, u16 param_4, int param_5)
{
  int iVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u16 uVar7;
  s16 sVar8;
  u32 uVar9;
  u16 uVar10;
  int iVar11;
  int local_c;

  local_c = 0;
  uVar10 = 1;
  iVar3 = func_0200a3a4();
  iVar4 = func_0200a284(2, 9, 10);
  if (iVar4 != 0) {
    return iVar4;
  }
  func_02003514(*(int *)(iVar3 + 4) + 0x10, 4);
  if (*(int *)(*(int *)(iVar3 + 4) + 0x10) == 0) {
    return 3;
  }
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 >= 0x10) {
    return 6;
  }
  if (param_3 == 0) {
    return 6;
  }
  func_02003514(*(int *)(iVar3 + 4) + 0x184, 2);
  uVar9 = *(u16 *)(*(int *)(iVar3 + 4) + 0x184);
  if (uVar9 == 0) {
    func_02003514(*(int *)(iVar3 + 4) + 0x86, 2);
    uVar10 = *(u16 *)(*(int *)(iVar3 + 4) + 0x86);
  }
  func_02004470(local_c, param_1, 0x820);
  *(u16 *)(param_1 + 0x808) = 0;
  *(u16 *)(param_1 + 0x80a) = 0;
  *(u16 *)(param_1 + 0x80c) = 0;
  *(u16 *)(param_1 + 0x810) = param_4;
  *(u16 *)(param_1 + 0x816) = param_2;
  *(u16 *)(param_1 + 0x80e) = 0;
  uVar6 = 1;
  param_3 = param_3 | 1 << (uVar9 & 0xff);
  *(u16 *)(param_1 + 0x818) = (param_5 != 0);
  sVar8 = 0;
  uVar7 = 0;
  *(u16 *)(param_1 + 0x80e) = param_3;
  do {
    uVar7 = uVar7 + 1;
    if ((param_3 & 0xffff & uVar6) != 0) {
      sVar8 = sVar8 + 1;
    }
    uVar6 = (uVar6 & 0x7fff) << 1;
  } while (uVar7 < 0x10);
  *(s16 *)(param_1 + 0x812) = sVar8;
  *(u16 *)(param_1 + 0x814) = param_4 * sVar8;
  if (*(u16 *)(param_1 + 0x814) > 0x1fc) {
    *(u16 *)(param_1 + 0x80e) = 0;
    return 6;
  }
  *(u16 *)(param_1 + 0x814) = *(u16 *)(param_1 + 0x814) + 4;
  *(u16 *)(param_1 + 0x81c) = 1;
  if (uVar9 == 0) {
    int i;
    for (i = 0; i < 4; i++) {
      *(u16 *)(param_1 + i * 0x200) = *(u16 *)(param_1 + 0x80e) & (uVar10 | 1);
    }
    func_0200ab18(param_2, func_0200baec, param_1);
    iVar5 = 0;
    iVar11 = param_1;
    while (1) {
      int iVar12 = 1;
      if (*(u16 *)(param_1 + 0x818) == 1) {
        iVar12 = 2;
      }
      if (iVar12 <= iVar5) break;
      *(u16 *)(param_1 + 0x808) = (*(u16 *)(param_1 + 0x808) + 1) & 3;
      iVar4 = func_0200b314((int)func_0200bc30, param_1, iVar11, *(u16 *)(param_1 + 0x814));
      if (iVar4 == 7) {
        *(u16 *)(param_1 + iVar5 * 2 + 0x800) = 0xffff;
        *(u16 *)(param_1 + 0x80a) = (*(u16 *)(param_1 + 0x80a) + 1) & 3;
      } else if (iVar4 != 0 && iVar4 != 2) {
        *(u16 *)(param_1 + 0x81c) = 5;
        return 1;
      }
      iVar11 = iVar11 + 0x200;
      iVar5 = iVar5 + 1;
    }
  } else {
    *(u16 *)(param_1 + 0x80a) = 3;
    func_0200ab18(param_2, func_0200baec, param_1);
  }
  return 0;
}
