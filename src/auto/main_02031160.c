/* 6 functions from 0x02031160 to 0x020320B4 (main), found by ds-decomp. */
#include "common.h"

typedef struct {
    u8 *a;
    u16 *b;
} Pair;

extern unsigned int **data_0208b288;
extern u32 data_0208af78[2];
extern u32 data_0208af60, data_0208af80, data_0208af10, data_0208af00, data_0208af74, data_0208af5c, data_0208af70, data_0208af6c;
extern void func_0201ab78(void);
extern u8 data_0208b954[];
extern u8 data_02048160[];
extern u8 data_02048168[];
extern u8 data_0204816c[];
extern u32 data_0208af30;
extern u32 data_0208b280;
extern u32 data_0208b28c;
extern int func_02028554(int *);
extern u32 func_02034624(u32);
extern void func_02012a1c();
extern void func_02033fac();
void func_02031160(void) {
    u32 t;

    t = func_02034624(0);
    func_02012a1c(data_0208b954, data_02048160, t, *(u16 *)&data_0208af30);
    func_02033fac(data_0208b954, -1, 0xb, 0xe, 0);
    if ((data_0208b280 & 0xf) == 0 && *(u16 *)&data_0208af5c != 0) {
        s32 *p = *(s32 **)&data_0208b28c;
        if (p[1] / 600 < 99) {
            p[1] = p[1] + 600;
        }
        func_02001204(3, 0x3f, 0);
        {
            u32 *q = *(u32 **)&data_0208b288;
            q[3] |= 0x100;
        }
        *(u16 *)&data_0208af5c = *(u16 *)&data_0208af5c - 1;
    }
    t = func_02034624(1);
    func_02012a1c(data_0208b954, data_02048168, t);
    func_02033fac(data_0208b954, -1, 0xd, 0xe, 0);
    func_02012a1c(data_0208b954, data_0204816c, 0x23, func_02034624(0x20));
    func_02033fac(data_0208b954, -1, 0xe, 0xe, 0);
}

void func_020312c4(void)
{
    extern u16 data_0208b26c;
    extern u32 data_0208b280;
    extern u32 data_0208b284;
    extern u32 data_0208b554;
    extern u32 data_02078dc8;
    extern u32 data_02047a74;
    extern u32 data_02045c34;
    extern u32 data_0208aed0;
    extern u32 data_02078e18;
    s8 n;
    s8 i;
    s8 j;
    Pair sp[5];
    u8 b;
    u8 *obj;
    u8 *o2;
    s32 k;

    n = (s8)(*(u16 *)&data_0208af60 + 1);
    j = 0;
    for (i = 0; i < *(u16 *)&data_0208af60 + 1; i++) {
        if (i == ((u32)*(u16 *)&data_0208af60 >> 1)) {
            sp[i] = *(Pair *)&data_0208af80;
        } else {
            sp[i] = ((Pair *)data_0208af78)[j];
            j++;
        }
        func_0201980c(sp[i].a, *sp[i].b, 0x19);
    }
    if (*(u8 *)&data_0208af10 != 0) {
        if (sp[*(s8 *)&data_0208af00].a == ((Pair *)data_0208af78)[0].a) {
            *(s8 *)&data_0208af00 += 1;
        }
        *(u8 *)&data_0208af10 = 0;
    }
    if (data_0208b26c & 0x20) {
        func_0201980c(sp[*(s8 *)&data_0208af00].a, *sp[*(s8 *)&data_0208af00].b, 0x19);
        *(s8 *)&data_0208af00 -= 1;
    }
    if (data_0208b26c & 0x10) {
        func_0201980c(sp[*(s8 *)&data_0208af00].a, *sp[*(s8 *)&data_0208af00].b, 0x19);
        *(s8 *)&data_0208af00 += 1;
    }
    if (*(s8 *)&data_0208af00 == n) {
        *(s8 *)&data_0208af00 = 0;
    }
    if (*(s8 *)&data_0208af00 < 0) {
        *(s8 *)&data_0208af00 = n - 1;
    }
    func_0201980c(sp[*(s8 *)&data_0208af00].a, sp[*(s8 *)&data_0208af00].b[3], 0x19);
    if ((data_0208b280 & 8) == 0) {
        *(u32 *)((u8 *)data_0208af74 + 0xd0) = 0;
    } else {
        func_0201980c((u8 *)data_0208af74, 0x24d, 0);
    }
    obj = (u8 *)data_0208af74;
    obj[0x128] = 12;
    *(u32 *)(obj + 0x20) = *(u32 *)(sp[*(s8 *)&data_0208af00].a + 0x20);
    *(u32 *)(obj + 0x24) = 0x23;
    if ((data_0208b280 & 3) == 0) {
        o2 = (u8 *)data_0208b288;
        o2[0x12a]++;
        o2[0x12a] &= 7;
    }
    if (!(data_0208b26c & 1)) {
        return;
    }
    if (data_0208af5c != 0) {
        return;
    }
    b = sp[*(s8 *)&data_0208af00].a[0x13d];
    func_0201ab78();
    func_0201ab78();
    func_0201ab78();
    func_0201ab78();
    if (*(u32 *)(data_0208af6c + 0x9c) != 0) {
        func_0201ab78();
    }
    *(u32 *)(data_0208af6c + 0x9c) = 0;
    *(u16 *)(data_0208af6c + 0x10c) = 0;
    func_02001364();
    func_02032bd0();
    func_02029b18(0);
    func_02001364();
    data_0208b284 = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    *(u8 *)data_02078dc8 = 1;
    *(u16 *)0x5000000 = 0;
    func_020010c0(3);
    *(u32 *)(data_0208b288 + 0xc) &= ~0x50;
    func_02026410(*(u8 *)(data_0208b288 + 0x14) & 7);
    func_02026828(((u32 *)data_02047a74)[*(u8 *)(data_0208b288 + 0x128)]);
    func_02024748(1);
    func_0203459c(*(u32 *)(data_0208b288 + 0x168), data_02045c34);
    for (k = 0; k < 12; k++) {
        ((u16 *)data_0208aed0)[k] = 0x384;
    }
    func_0202f76c();
    func_0201f7f0(&b);
    func_02019a0c();
    *(u8 *)(data_0208af6c + 0x13d) = b;
    func_0202f30c();
    func_020013c4(1);
    func_0202f424();
    func_0201a744();
    func_0201a220();
    func_02019a1c();
    func_02027584();
    func_02000fb4(3);
    data_02078e18 = (u32) data_0208aed0;
}

void func_020317e8(int param_1)
{
    if ((*(u32 *)(*(int *)data_0208b288 + 0xc) & 0x10) != 0) {
        return;
    }
    func_0201ab78();
    if (*(u8 *)(*(u8 **)&data_0208b288 + 0x128) != 0 || *(int *)(param_1 + 0x70) < 0) {
        return;
    }
    if (*(int *)(param_1 + 0x70) == 0x10) {
        return;
    }
}

void func_02031d68(u8 *o) {
    extern u16 data_0208b26c;
    extern u32 data_0208af78[2];
    extern u16 data_0208af2c, data_0208af28, data_0208af24, data_0208af4c, data_0208af1c, data_0208af54;
    extern void func_0201980c(u8 *, u32, u32);
    extern void func_02001204();
    if (data_0208b26c & 1) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 2), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af2c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 2) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 4), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af28) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x40) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 6), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af24) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x80) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 8), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af4c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x20) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 10), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af1c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x10) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 12), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af54) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
    }
}

void func_02031fdc(unsigned char *a)
{
  if (!(((unsigned int *) data_0208b288)[3] & 0x10))
  {
    ((void (*)(unsigned char *)) func_0201ab78)(a);
  }
  if ((*((int *) (a + 0xd0))) != 0)
  {
    unsigned short *cnt = (unsigned short *) (a + 0x100);
    *cnt = (*((unsigned short *) (a + 0x100))) + 1;
    if ((*((unsigned short *) (a + 0x100))) >= 0x22)
    {
      *((int *) (a + 0xd0)) = 0;
      *((unsigned short *) (a + 0x100)) = 0;
    }
  }
}

unsigned char func_0203203c(unsigned char *a)
{
    int v = *(int *)(a + 0xd0);
    v += ((signed char)a[0x13e]) * (a[0x12c] * 8 + 0x28);
    *(int *)(a + 0xbc) = v + a[0x12c] * 8;
    v += (*(unsigned short *)(a + 0x102) >> 8) * 8;
    func_02028554(&v);
    return (func_02028554(&v) & 1) ? 1 : 0;
}
