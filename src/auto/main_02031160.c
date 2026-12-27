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
extern void func_02031d68(u8 *o);
extern void func_020321d0(u8 *p);
extern void func_02032280(u8 *p);
extern volatile u8 data_0208aee8;
extern u8 data_0208aef0;
extern volatile u8 data_0208af08;
extern s16 data_0208af40;
extern u16 data_0208af18;
extern u16 data_0208af44;
extern u16 data_0208af50;
extern u8 *data_0208af64;
extern u8 data_0208aef4;
extern const s16 data_02046678[];
extern unsigned char func_0203203c(unsigned char *a);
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
    extern u8 *data_0208b294;
    extern void (*data_0208b284)(void);
    extern u8 data_0208b554[];
    extern u8 data_02078dc8;
    extern u32 data_02047a74[];
    extern u8 data_02045c34[];
    extern u16 data_0208aed0[];
    extern u8 *data_02078e18;
    extern void func_0203f3d4(void);
    extern void func_0203f4e8(void);
    extern void func_0201baf0(void);
    s8 n;
    s8 i;
    s8 j;
    Pair sp[5];
    u8 b;
    u8 k;
    u8 *saved;

    j = 0;
    i = 0;
    n = (s8)(*(u16 *)&data_0208af60 + 1);
    for (; i < *(u16 *)&data_0208af60 + 1; i++) {
        if (i == ((u32)*(u16 *)&data_0208af60 >> 1)) {
            sp[i] = *(Pair *)data_0208af78;
        } else {
            sp[i] = ((Pair *)&data_0208af80)[j++];
        }
        func_0201980c(sp[i].a, *sp[i].b, 0x19);
    }
    if (*(u8 *)&data_0208af10 != 0) {
        if (sp[*(s8 *)&data_0208af00].a == ((Pair *)data_0208af78)->a) {
            *(s8 *)&data_0208af00 = *(s8 *)&data_0208af00 + 1;
        }
        *(u8 *)&data_0208af10 = 0;
    }
    if (data_0208b26c & 0x20) {
        func_0201980c(sp[*(s8 *)&data_0208af00].a, *sp[*(s8 *)&data_0208af00].b, 0x19);
        *(s8 *)&data_0208af00 = *(s8 *)&data_0208af00 - 1;
    }
    if (data_0208b26c & 0x10) {
        func_0201980c(sp[*(s8 *)&data_0208af00].a, *sp[*(s8 *)&data_0208af00].b, 0x19);
        *(s8 *)&data_0208af00 = *(s8 *)&data_0208af00 + 1;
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
    *(u8 *)(data_0208af74 + 0x128) = 12;
    *(u32 *)(data_0208af74 + 0x20) = *(u32 *)(sp[*(s8 *)&data_0208af00].a + 0x20);
    *(u32 *)(data_0208af74 + 0x24) = 0x23;
    if ((data_0208b280 & 3) == 0) {
        ((u8 *)data_0208b288)[0x12a]++;
        ((u8 *)data_0208b288)[0x12a] &= 7;
    }
    if (!(data_0208b26c & 1)) {
        return;
    }
    if (*(u16 *)&data_0208af5c != 0) {
        return;
    }
    b = sp[*(s8 *)&data_0208af00].a[0x13d];
    ((void (*)(u32))func_0201ab78)(data_0208af74);
    ((void (*)(u32))func_0201ab78)(data_0208af70);
    ((void (*)(u32))func_0201ab78)(data_0208af6c);
    ((void (*)(u8 *))func_0201ab78)(data_0208af64);
    if (*(u32 *)(data_0208b294 + 0x9c) != 0) {
        ((void (*)(u32))func_0201ab78)(*(u32 *)(data_0208b294 + 0x9c));
        *(u32 *)(data_0208b294 + 0x9c) = 0;
        *(u16 *)(data_0208b294 + 0x10c) = 0;
    }
    func_02001364();
    func_02032bd0();
    func_02029b18(0);
    func_02001364();
    data_0208b284 = func_0203f3d4;
    func_020013e8(0xc0, data_0208b554, 0x400);
    data_02078dc8 = 1;
    *(u16 *)0x5000000 = 0;
    func_020010c0(3);
    *(u32 *)((u8 *)data_0208b288 + 0xc) &= ~0x50;
    func_02026410((u8)(((u8 *)data_0208b288)[0x14] & 7));
    func_02026828(data_02047a74[((u8 *)data_0208b288)[0x128]]);
    func_02024748(1);
    func_0203459c(*(u32 *)((u8 *)data_0208b288 + 0x168), data_02045c34);
    for (k = 0; k < 12; k++) {
        data_0208aed0[k] = 0x384;
    }
    func_0202f76c();
    saved = data_02078e18;
    data_02078e18 = data_0208b294;
    func_0201f7f0(&b);
    data_02078e18 = saved;
    *(u16 *)(data_0208b294 + 0xfe) = 0;
    *(u16 *)(data_0208b294 + 0xfc) = *(u16 *)(data_0208b294 + 0xfe);
    *(u16 *)(data_0208b294 + 0x112) = 0;
    *(u16 *)(data_0208b294 + 0x114) = 0x78;
    func_02019a0c(data_0208b294, func_0201baf0);
    data_0208b294[0x13d] = b;
    func_0202f30c(data_0208b294);
    for (k = 0; k < 10; k++) {
        func_020013c4();
        func_0202f424();
        func_0201a744();
        func_0201a220();
        func_02019a1c();
        func_02027584();
        data_02078dc8 = 1;
    }
    func_02000fb4(3);
    data_0208b284 = func_0203f4e8;
}

void func_020317e8(u8 *o)
{
    if (!(*(u32 *)((u8 *)data_0208b288 + 0xc) & 0x10)) {
        ((void (*)(u8 *))func_0201ab78)(o);
    }
    if (data_0208aee8 != 0) {
        return;
    }
    switch (*(s32 *)(o + 0x70)) {
    case 0:
        if (o[0x127] != 0) {
            if (func_0203203c(o)) {
                *(s32 *)(o + 0x20) = 0x100;
                *(s32 *)(o + 0x2c) = -0x200;
            } else {
                *(s32 *)(o + 0x20) = -0x10;
                *(s32 *)(o + 0x2c) = 0x200;
            }
        }
        *(s16 *)(o + 0x112) = 0x100;
        *(s16 *)(o + 0x110) = data_0208aef0 * (*(s32 *)(o + 0x2c) / 256);
        if (*(s32 *)(o + 0x2c) < 0) {
            if (*(s32 *)(o + 0x20) <= 0x80) {
                *(s32 *)(o + 0x70) = 4;
                *(s32 *)(o + 0x20) = 0x80;
                *(s32 *)(o + 0x24) = 0x74;
            }
        } else {
            if (*(s32 *)(o + 0x20) >= 0x80) {
                *(s32 *)(o + 0x70) = 4;
                *(s32 *)(o + 0x20) = 0x80;
                *(s32 *)(o + 0x24) = 0x74;
            }
        }
        if (*(s32 *)(o + 0x70) == 4) {
            *(u16 *)(o + 0x100) = 0x22;
            if (data_0208af6c != 0) {
                *(u16 *)(o + 0x100) = *(u16 *)(data_0208af6c + 0x100);
            } else {
                data_0208af6c = (u32)o;
            }
            func_02032280(o);
        } else {
            *(s32 *)(o + 0x24) = 0x74 - ((data_02046678[data_0208af08 & 0xff] << 4) >> 8);
            *(s32 *)(o + 0x20) += *(s32 *)(o + 0x2c) >> 8;
        }
        break;
    case 4:
        *(s16 *)(o + 0x110) = 0;
        if ((*(u16 *)(o + 0x100))-- == 0) {
            *(s32 *)(o + 0x70) = 2;
            if (data_0208af40 != 0 && *(u32 *)(o + 0x50) != data_0208af18) {
                data_0208af40--;
            }
            *(s32 *)(o + 0x2c) = -*(s32 *)(o + 0x2c);
            data_0208af6c = 0;
        }
        func_02031d68(o);
        if (*(s32 *)(o + 0x70) == 8) {
            data_0208af44++;
            data_0208af40++;
            data_0208af50++;
            if (data_0208af44 >= data_0208af64[0x12c] / 5) {
                data_0208aef4 = 1;
                data_0208af44 = 0;
            }
        }
        if (*(s32 *)(o + 0x70) == 0x10) {
            if (data_0208af40 != 0 && *(u32 *)(o + 0x50) != data_0208af18) {
                data_0208af40--;
            }
        }
        break;
    case 2:
        if (*(u32 *)(o + 0x50) != data_0208af18) {
            data_0208aef4 = 0;
            data_0208af44 = 0;
        }
        *(s32 *)(o + 0x20) += *(s32 *)(o + 0x2c) >> 8;
        *(s32 *)(o + 0x24) += *(s32 *)(o + 0x30) >> 8;
        *(s32 *)(o + 0x30) += 51.2;
        if (*(s32 *)(o + 0x24) >= 0xd0) {
            func_020321d0(o);
        }
        break;
    case 8:
        data_0208af6c = 0;
        func_0201980c(data_0208af70, 0xdb, 0);
        o[0x128] = 6;
        o[0x133] = 1;
        *(u32 *)(o + 0x68) |= 0x300;
        *(s16 *)(o + 0x110) += 10;
        *(s16 *)(o + 0x110) &= 0xff;
        *(s16 *)(o + 0x112) = 0x100 - ((data_02046678[*(s16 *)(o + 0x10e) & 0xff] << 6) >> 8);
        *(s16 *)(o + 0x10e) += 8;
        if (*(s16 *)(o + 0x10e) >= 0xff) {
            func_020321d0(o);
        }
        *(s32 *)(data_0208b28c + 0x2c) += 10;
        break;
    case 0x10:
        if (*(u32 *)(o + 0x50) != data_0208af18) {
            data_0208aef4 = 0;
            data_0208af44 = 0;
            if (*(s32 *)(o + 0x6c) == 0) {
                func_02001204(0x39, 0x3f, 0);
                *(s32 *)(o + 0x6c) = 1;
            }
        }
        o[0x133] = 1;
        *(u32 *)(o + 0x68) |= 0x300;
        *(s16 *)(o + 0x112) = 0x100 + ((data_02046678[*(s16 *)(o + 0x10e) & 0xff] << 6) >> 8);
        if (*(s16 *)(o + 0x10e) <= 0x80) {
            *(s16 *)(o + 0x10e) += 8;
        }
        *(s32 *)(o + 0x24) += *(s32 *)(o + 0x30) >> 8;
        *(s32 *)(o + 0x30) += 51.2;
        if (*(s32 *)(o + 0x24) >= 0xd0) {
            func_020321d0(o);
        }
        break;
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
