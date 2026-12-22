/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern u32 data_020939f0;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
extern u16 data_02047340;
extern u32 data_020952bc;
extern u32 data_020952d0;
extern u32 data_020952b0;
extern void func_0203d8a0(void);
extern void func_02003a44(u32, u32);
void func_0203e0e4(int index,int a1,int a2,int a3,int a4,int a5);

extern u32 data_02046bd8[];

void func_0203dfac(int a, int idx, int c, int d, int e, int f) { extern u16 data_020939fc; extern u16 data_02093b74; idx += *(int *)&data_020939fc; if (*(int *)((char *)&data_02093b74 + idx * 0x34) != 1) func_0203ded4(a, idx, c, d, e, f); }

int func_0203e008(int a, int b, int c, int d) {
    extern u32 data_020939f0, data_02093a04, data_02093a00;
    extern u8 data_02093b5c[24]; extern u32 data_02093a14[];
    u32 *entry;
    u32 end, i;
    if (data_020939f0 == 0) return -1;
    i = data_02093a04;
    end = i + data_02093a00;
    if (i < end) {
        entry = (u32*)(data_02093b5c + i * 0x34);
        do {
            if (data_02093a14[i] == 0 && entry[7] == 0 && entry[6] == 0) {
                func_0203e0e4(i, a, b, 0x3c, c, d);
                return i;
            }
            i++;
            entry += 13;
        } while (i < end);
    }
    return -1;
}

void func_0203e2fc(int index);
void func_0203e0e4(int index,int a1,int a2,int a3,int a4,int a5) {
    extern u8 data_02093b5c[24]; extern u16 data_02093a14[64];
    u32 *entry=(u32*)(data_02093b5c+index*0x34);
    if(entry[0]!=0)return;
    entry[0]=entry[0]+1;
    if(((u32*)data_02093a14)[index]!=0) {
        func_0203e2fc(index);
    }
    entry[1]=a1;entry[2]=a2;entry[4]=a3;entry[3]=a4;entry[5]=a5;entry[7]=1;
    entry[0]=entry[0]-1;
}

int func_0203ded4(int a, int b, int c, int d, int e, int f);
void func_0203e318(int index, int arg);
void func_0203e35c(int a, int b, int c);
void func_0203e17c(void) {
    extern u32 data_02093a04, data_02093a00;
    extern u8 data_02093b5c[24];
    u32 i;
    u32 *e;
    for (i = data_02093a04, e = (u32 *)(data_02093b5c + i * 0x34); i < data_02093a04 + data_02093a00; i++, e += 13) {
        if (e[0] == 0) {
            if (e[12] != 0) {
                e[12] = 0;
                func_0203e2fc(i);
            }
            if (e[7] != 0) {
                e[7] = 0;
                func_0203ded4(e[1], i, e[2], e[4], e[5], *(u32 *)(*(u8 **)&data_020919cc + 0x2000 + 0x3b0));
            }
            if (e[8] != 0) {
                e[8] = 0;
                func_0203e35c(i, e[9], *(u32 *)(*(u8 **)&data_020919cc + 0x2000 + 0x3b0));
            }
            if (e[10] != 0) {
                e[10] = 0;
                func_0203e318(i, e[11]);
            }
        }
    }
}

void func_0203e298(void) {
    extern s32 data_020939fc;
    s32 i = data_020939fc;
    while (i < 16) {
        func_0203e2fc(i);
        i++;
    }
}

void func_0203e2d0(u32 param_1) {
    extern u16 data_020939fc;
    extern u8 data_02093a00;
    extern u16 data_02093a04[64];
    *(volatile u32 *)data_02093a04 = 0;
    *(u32 *)&data_020939fc = param_1;
    *(u32 *)&data_02093a00 = param_1;
}

void func_0203e2fc(int index) {
    extern u16 data_02093a14[64];
    func_02038c94(&data_02093a14[index * 2], 0);
}

void func_0203e318(int index, int arg) {
    extern u16 data_02093a14[64];
    u32 *p = (u32 *)data_02093a14;
    if (p[index] != 0) {
        func_02038bac(p + index, 1, arg);
    }
}

void func_0203e35c(int a, int b, int c) {
    extern u16 data_02093a14[64];
    func_02038c1c(&data_02093a14[a * 2], func_0203dd98(b, c));
}

volatile short func_0203e38c(void)
{
  volatile u32 pad;
  if (data_020939f8 == 0)
  {
    return;
  }
  data_020939e8 = func_0203a500();
}

volatile unsigned long func_0203e3cc(int arg)
{
  if ((data_020939f8 != 0) & 0xFFFFFFFFFFFFFFFFu)
  {
    data_020939e8 = func_0203a5a8();
  }
}

int func_0203e40c(void) {
    extern u32 data_020939f8;
    if (data_020939f8 == 0) return 0;
    return func_0203a030(data_020939f8);
}

void func_0203e444(void) {
    int i;
    for (i = 0; i < 16; i++) {
        func_0203e2fc(i);
    }
    func_020384b0();
    func_02038508();
    VBlankIntrWait();
    if (data_020939f0) {
        func_0203a0d0();
    }
    func_0203a17c(data_020939f0);
    data_020939f8 = 0;
}

extern u8 data_02093ad4[136];
extern u8 data_02093b5c[];
extern u32 data_020939f0;
void func_0203e4a8(int a, int b, int c, int d, int e, int f) {
    extern u8 data_02093ad4[136];
    extern u32 data_020939e4, data_020939e0, data_020939f4, data_020939f0;
    extern u8 data_02093b5c[];
    int i;
    u32 *p;
    if (e != 0) {
        func_0203853c();
        func_02039c4c(data_02093ad4, e);
        func_0203de20(e, f);
        data_020939f8 = 0;
        data_020939e4 = 0;
    } else if (d != 0) {
        data_020939f8 = func_0203a198();
        data_020939e0 = a;
        data_020939e4 = func_0203a030();
        func_02039ef0(data_02093ad4, d, data_020939f8, 0);
        data_020939e8 = func_0203a7d8(data_020939f8);
        func_0203e3cc(c);
        func_0203de20(data_020939e0, b);
        data_020939e4 = func_0203a030(data_020939f8);
    }
    data_020939f4 = 0;
    p = (u32 *)data_02093b5c;
    for (i = 0; i < 16; i++) {
        p[3] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p[8] = 0;
        p[9] = 0;
        p[10] = 0;
        p[11] = 0;
        p[12] = 0;
        p += 13;
    }
    ((u32 *)data_02093b5c)[6] = 1;
    ((u32 *)data_02093b5c)[32] = 1;
    ((u32 *)data_02093b5c)[19] = 1;
    ((u32 *)data_02093b5c)[45] = 1;
    data_020939f0 = 1;
}

void func_0203e620(void) {
    if (data_020952bc != 0) {
        func_0203d8a0();
        func_0203e444();
    }
    if (data_020952d0 != 0) {
        func_02003a44(0, 0xffffffff);
    }
    if (data_020952b0 != 0) {
        func_02003a44(0, 0xffffffff);
    }
    data_020952bc = 0;
}

extern u32 data_020952b4;
extern u32 data_020952a4;
extern u32 data_020952d4;
void func_0203d644(u32 value);
void func_0203e69c(void) {
    u32 limit;
    u32 flag;
    flag = data_020952b4;
    if (flag == 0) {
        limit = data_020952a4;
    } else {
        limit = (data_020952a4 >> 4) * 0xe;
    }
    if (data_020952d4 < limit) {
        data_020952d4++;
    } else if (data_020952d4 > limit) {
        data_020952d4--;
    }
    if (data_020952bc != 0) {
        func_0203d644(data_020952d4);
    }
}

void func_0203e734(u32 param_1) {
    extern u32 data_020952bc;
    extern u32 data_020952d0;
    extern u32 data_020952c0;
    extern void func_0203e808(u32);
    extern void func_0203d888(u32);
    extern u32 func_0203e40c(void);
    if (param_1 > 9) {
        param_1 = 0;
    }
    func_0203e808(param_1);
    if (data_020952bc != 0) {
        func_0203d888(data_020952d0);
        data_020952c0 = func_0203e40c();
    }
}

extern u32 data_020952bc;
extern void func_0203c7a4(void);
extern void func_0203e298(void);
void func_0203e790(void)
{
    if (data_020952bc != 0) {
        func_0203c7a4();
        func_0203e298();
    }
}

void func_0203e7c8(void)
{
    extern unsigned int data_020952bc, data_020952d0;
    extern void func_0203d888(unsigned int);
    if (data_020952bc != 0) {
        func_0203d888(data_020952d0);
    }
}

    

    
extern u32 data_020939f0;
