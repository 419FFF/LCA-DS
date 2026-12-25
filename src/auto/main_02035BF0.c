/* 13 functions from 0x02035BF0 to 0x02036BA4 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02090800;
extern u32 data_0208b288;
unsigned short func_020366d0(int index);
unsigned short func_020366e4(void);

extern unsigned short data_02090804;
extern unsigned short data_020907e4;
extern unsigned short data_02090814[14];
extern unsigned short data_02090830[32];
extern unsigned int data_02073100;
extern unsigned short *data_02072bf4[6];
void func_02036fcc(int a, int b);
void func_0203ee30(void);
void func_02036a2c(void);
void func_02036a4c(void);
void func_02035a9c(void);
void func_02036f68(int a, int b);
void func_0203f370(int a, int b, int c, int d, int e, int f);
void func_02001204(int a, int b, int c);
u32 func_02035bf0(u32 param_1)
{
    u32 *puVar4;
    u32 local_60 = 0;
    int bVar1 = 1;
    int bVar2 = 0;
    int iVar7;
    u16 uVar6;
    u32 uVar8;

    puVar4 = (u32 *)data_0208b288;
    puVar4[3] = puVar4[3] | 8;
    func_02036fcc(0, param_1);
    do {
        VBlankIntrWait();
        local_60 = local_60 + 1;
        func_0203ef0c(0);
        func_0203ee30();
        func_020013e8(0, data_02073100, 0x800);
        iVar7 = func_0203ed94(0, 2);
        if (iVar7 == 0) {
            *(u16 *)puVar4 = *(u16 *)puVar4 | 8;
        }
        if (iVar7 == 1) {
            *(u16 *)puVar4 = *(u16 *)puVar4 | 2;
        }
        if (bVar1) {
            func_02024f80(7, 0x12, 8, 0);
        }
        if ((local_60 & 0x20) != 0) {
            if (bVar2) {
                uVar8 = func_02034610(0x1d);
                func_02024f80(0x11, 0, 1, 0);
                func_02001450(0, 0x11, 1);
            } else {
                uVar8 = func_02034610(0x1c);
                func_02024f80(0xc, 0, 1, 0);
                func_02001450(0, 0xc, 1);
            }
        }
        uVar8 = func_020366e4();
        switch (uVar8) {
        case 0:
            VBlankIntrWait();
            return 0;
        case 1:
            func_02036f68(0, 0);
            break;
        case 2:
            if ((*(u16 *)puVar4 & 2) == 0) {
                iVar7 = func_020366d0(2);
                if (iVar7 != 0) {
                    func_0203f370(0, 0x18, 0, 0x14, 0x10, 4);
                    bVar2 = 1;
                    if (((*(u16 *)puVar4 & 8) != 0) || ((*(u16 *)puVar4 & 1) != 0)) {
                        func_02001204(0x1e, 0x3f, 0);
                        uVar6 = func_020366d0(2);
                        *(u16 *)puVar4 = uVar6 | 1;
                        bVar1 = 0;
                        bVar2 = 0;
                    }
                }
            } else {
                func_02001204(0x1e, 0x3f, 0);
                func_02036a2c();
            }
            break;
        case 3:
            if ((*(u16 *)puVar4 & 2) == 0) {
                iVar7 = func_02036b34();
                if (iVar7 != 0) {
                    func_02036a4c();
                }
            } else {
                func_02001204(0x1e, 0x3f, 0);
                func_02036a2c();
            }
            break;
        case 4:
        case 6:
            break;
        case 5:
            puVar4[3] = 0;
            VBlankIntrWait();
            return 1;
        case 7:
            func_02036a2c();
            break;
        }
        if (bVar1) {
            func_02035a9c();
        }
        func_020371d8();
    } while (1);
}

void func_02036024(void) {
    func_02034ca8();
    for (;;) {
        func_0203ef0c(0);
        func_020013e8(0, data_02073100, 0x800);
        switch (func_02034fc0()) {
        case 1: func_02034a78(); goto done;
        case 2: func_02034f30(); goto done;
        case 4: goto done;
        case 8: data_020907e4 = func_02034d80(); goto done;
        case 0: case 3: case 5: case 6: case 7: case 9:
            VBlankIntrWait();
            break;
        default:
            func_02004078();
            VBlankIntrWait();
            break;
        }
    }
done:
    return;
}

extern u32 data_0208b288;
extern u32 data_020728a8[];
extern u16 data_02072894[];
extern u32 data_02047a4c[];
extern u32 data_02045bf4[];
extern u32 data_02073114[];
extern u32 data_02090884;
extern u32 data_020907e0;
extern u32 data_020907ec;
extern u32 data_020907e8;
extern u32 data_02075130[];
extern u16 data_0208b954[];
extern u32 data_02073100;
extern u32 data_0208b284;
void func_020360c8(void)
{
    u32 uVar13 = 0;
    int bVar4 = 0;
    int local_40 = 0;
    int local_3c = 0;
    int local_30[3];
    int iVar10;
    u32 uVar1;
    int bVar3;
    int uVar11;
    int uVar12;

    func_0200915c(local_30);
    uVar1 = (local_30[0] << 12 | local_30[1] << 6 | local_30[2]) & 0xffff;
    func_02001364();
    func_02034fec(0);
    func_02036024();
    iVar10 = func_02035bf0(uVar1);
    if (iVar10 == 0) {
        func_0203495c();
        iVar10 = func_02034fc0();
        while (iVar10 != 1) {
            VBlankIntrWait();
            iVar10 = func_02034fc0();
        }
        func_02034914();
        func_020010c0(2);
        return;
    }
    func_02038444();
    func_02034bbc(0);
    func_02037b50();
    func_0203ef0c(0);
    do {
        VBlankIntrWait();
        uVar13 = uVar13 + 1;
        func_0203ef0c(0);
        if (bVar4) {
            func_020370e0();
        }
        bVar3 = 0;
        uVar11 = func_02034fc0();
        switch (uVar11) {
        case 0:
            break;
        case 1:
            func_02034bcc(4, uVar1, 0, 0, 0);
            break;
        case 4:
            break;
        case 5:
            uVar12 = func_02034fd0();
            if (data_0208b288 == uVar12) {
                bVar3 = 1;
                bVar4 = 1;
            }
            break;
        default:
            func_020372b8(0);
            break;
        }
        if (!bVar3) {
            func_020013e8(0, data_02073114[0], 0x600);
        }
        if (uVar13 & 0x20) {
            func_02012a1c(0, 0, 0);
            func_02024f80(0xc, 0, 1, 0);
            func_02001450(0, 0xc, 1);
        }
        func_020371d8();
        if (local_3c != 0) {
            func_0203495c();
            func_02034914();
            func_020010c0(3);
            func_0203f70c();
            return;
        }
    } while (1);
}

unsigned short func_020364f4(unsigned short *param)
{
  char *new_var;
  unsigned short *new_var3;
  unsigned short i = 1;
  unsigned long new_var2;
  do
  {
    if (param)
    {
    }
    new_var2 = 2;
    new_var3 = (unsigned short *) (((char *) (&data_02090804)) + new_var2);
    if (((*new_var3) & ((0, 1 << i))) != 0)
    {
      int b = 0;
      unsigned int off = (i - 1) * 30;
      int a = 0;
      unsigned short *p = (unsigned short *) (((char *) data_02090814) + off);
      if (param[0] == ((unsigned short *) (((char *) data_02090814) + off))[11])
      {
        if (param[1] == ((unsigned short *) (((char *) data_02090814) + off))[12])
        {
          a = 1;
        }
      }
      if (a)
      {
        if (param[2] == ((unsigned short *) (((char *) data_02090814) + off))[13])
        {
          b = 1;
        }
      }
      if (b)
      {
        new_var = ((char *) data_02090830) + off;
        return *((unsigned short *) new_var);
      }
    }
    i++;
  }
  while (i < 4);
  return 0;
}

int func_020365b0(unsigned int index, unsigned int unused, unsigned int mask) {
    u32 c;
    u32 r;
    c = (*(unsigned short *)((char *)&data_02090804 + 2)) == 0;
    r = c & (1 << index);
    if (r != 0) {
        return 0;
    }
    return (int)((char *)data_02090814 + (index - 1) * 30);
}

u32 func_020365f0(param_1)
u32 param_1;
{
    u16 buf[7];
    u32 mask;
    u32 id;
    id = func_02003ffc();
    mask = (u16)(1 << param_1);
    if ((((u16 *)&data_02090804)[1] & mask) == 0) {
        func_02004010(id);
        return 0;
    }
    func_02004588((u16 *)&data_02090804, buf, 0xe);
    func_02004010(id);
    if (buf[2] & mask) return 2;
    if (buf[3] & mask) return 3;
    if (buf[4] & mask) return 4;
    if (buf[5] & mask) return 5;
    if (buf[6] & mask) return 6;
    return 1;
}

unsigned short func_020366d0(int index) {
    return *data_02072bf4[index];
}

unsigned short func_020366e4(void){return data_02090804;}

void func_020366f4(u16 val) {
    extern u16 data_02090804;
    data_02090804 = val;
}

void func_02036704(u32 id, u32 cmd, u16 *arg)
{
    u16 *b = &data_02090804;
    u16 mask;
    int r;

    switch (cmd) {
    case 0:
    default:
        func_02004078();
        break;
    case 1:
        break;
    case 2:
        r = func_020366e4();
        if (r != 2) return;
        func_02003ffc();
        b[1] |= 1 << id;
        func_02004010();
        {
            u16 *e = (u16 *)(data_02090814 + (id - 1) * 0x1e);
            e[0xb] = arg[5];
            e[0xc] = arg[6];
            e[0xd] = arg[7];
            *(u16 *)(data_02090830 + id * 2 - 2) = id;
        }
        return;
    case 3:
        r = func_020365f0();
        if (r == 6) return;
        mask = ~(1 << id);
        func_02003ffc();
        b[1] &= mask;
        b[3] &= mask;
        b[4] &= mask;
        b[6] &= mask;
        b[2] &= mask;
        b[5] &= mask;
        func_02004010();
        return;
    case 7:
        b[4] &= ~(1 << id);
        b[5] |= 1 << id;
        return;
    case 9:
        b[6] |= 1 << id;
        b[5] &= ~(1 << id);
        if (b[1] != b[6]) return;
        func_0200f958();
        return;
    case 10:
        r = func_020366e4();
        if (r != 2) {
            func_02036d3c(id);
            return;
        }
        b[2] |= 1 << id;
        func_02036e08(id);
        r = func_0200ddd8(id);
        if (r == 0) return;
        func_02004588(r, data_02090814 + (id - 1) * 0x1e, 0x16);
        return;
    case 12:
        r = func_020366e4();
        if (r == 4) func_020366f4(5);
        else func_020366f4(0);
        if (data_02090800 == 0) return;
        func_02003a44(0, 0xffffffff);
        data_02090800 = 0;
        return;
    case 13:
        if (*arg < 9) {
            if (*arg > 7) return;
            if (*arg > 2) return;
            if (*arg == 0) return;
            if (*arg != 1 && *arg != 2) return;
        } else if (*arg != 9) {
            return;
        }
        func_020366f4(7);
        return;
    case 14:
        b[2] &= ~(1 << id);
        b[3] |= 1 << id;
        r = func_020366e4();
        if (r != 3) return;
        func_02036c70(id);
        return;
    }
}

int func_0200f958();
#pragma data_section ".data"
void func_02036a2c(void) { 
    func_020366f4(6); 
    func_0200f958(); 
}

void func_02036a4c(void)
{
    u16 *base = (u16 *)&data_02090804;
    u16 found = 0;
    u16 i = 1;
    u32 bit;
    u32 mask;
    u16 v1, v2, v3, v4, v5, v6;

    do {
        bit = 1 << i;
        if (base[5] & bit) {
            if (func_0200dc74(i, 3) != 0) {
                found = found | bit;
            } else {
                mask = (u16)~bit;
                func_02003ffc(~bit);
                v1 = base[1];
                v2 = base[2];
                v3 = base[3];
                v4 = base[4];
                v5 = base[5];
                v6 = base[6];
                base[1] = v1 & mask;
                base[2] = v2 & mask;
                base[3] = v3 & mask;
                base[4] = v4 & mask;
                base[5] = v5 & mask;
                base[6] = v6 & mask;
                func_02004010();
                func_0200f798(i);
            }
        }
        i++;
    } while (i < 0x10);
    if (found == 0) {
        func_020366f4(7);
        return;
    }
    func_020366f4(4);
}

#pragma data_section ".text"
int func_02036b34(void) {
    unsigned short *p = &data_02090804;
    unsigned short i;
    if (p[1] == 0)
        return 0;
    i = 1;
    do {
        if (p[1] & (1 << i)) {
            if (func_0200dd70(i) == 0)
                return 0;
        }
        i = i + 1;
    } while (i < 16);
    return 1;
}

