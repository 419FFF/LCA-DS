/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
extern u16 data_02047340;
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
    extern u16 data_020939fc;
    u16 i = *(u16 *)&data_020939fc;
    while (i < 16) {
        func_0203e2fc(i++);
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

void func_0203e38c(void){volatile u32 pad;if(data_020939f8!=0)data_020939e8=func_0203a500();(void)pad;}

int func_0203e40c(void) {
    extern u32 data_020939f8;
    if (data_020939f8 == 0) return 0;
    return func_0203a030(data_020939f8);
}

void func_0203e444(u32 a1) {
    u32 temp = 0;
    if (a1 > 100) {
        temp = 1;
    } else {
        temp = 0;
    }
    data_020939f8 = temp;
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
    p = (u32 *)data_02093b5c;
    data_020939f0 = 1;
    p[6] = 1;
    p[32] = 1;
    p[19] = 1;
    p[45] = 1;
}

    

    
