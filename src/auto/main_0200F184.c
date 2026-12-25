/* 18 functions from 0x0200E45C to 0x0200F428 (main), found by ds-decomp. */
#include "common.h"

void func_0200f22c(void);
void func_0200ef40(int a,int b,int c);

extern u8 data_020786c4[];
extern u8 data_020786e0[];
extern u8 data_020786ee[];
extern u8 data_020786e8[];
extern u8 data_020786f0[];
void func_0200ef10(void);

extern u32 data_02078754;

extern u32 data_020473c0[];
extern u32 data_020473bc;
extern void AutoloadCallback(void);
void func_020071f4(void *);
void func_02006e4c(void *);
void func_020113e0(void *);
void func_0201136c(void *, u32, u32, void *, u32);
void func_02006d24(void *, u32, u32);
int func_02006d90(void *, void *, u32);
void func_02006f68(void *, u32, u32, u32, u32);
int func_02004588(u32, void *, u32);
void func_0200354c(void *, u32);
void func_0200e728(u32 *, u32, u32, int);
u32 func_02006c1c(u32, u32);

int func_0200f10c(void);
void func_0200f0c0(void);
void func_0200ecfc(int a, int b, int c);
void func_0200f184(int a, int b, int c) {
    while (1) {
        switch (data_020786c4[12]) {
        case 0:
        case 1:
            if (!func_0200f10c()) return;
            break;
        case 2:
            func_0200f0c0();
            break;
        case 3:
            func_0200ef40(a, b, c);
            return;
        case 4:
            func_0200ef10();
            break;
        case 5:
            func_0200ecfc(a, b, c);
            return;
        case 6:
            break;
        default:
            break;
        }
    }
}

void func_0200f22c(void) {
    data_020786c4[0xd] = 0;
    data_020786c4[0xe] = 0;
    data_020786c4[0xf] = 0;
    data_020786c4[0x10] = 0;
    data_020786c4[0x11] = 0;
}

void func_0200f250(void) { *(u32 *)&data_020786c4[0]=0; *(u32 *)&data_020786c4[4]=0; data_020786c4[12]=1; func_0200f22c(); }

void func_0200f278(void *p) { void **head=(void **)&data_020786c4[0]; void *node=*head; if(node==0)*head=p; else { while(*(void **)((u8 *)node+0x4b4)!=0) node=*(void **)((u8 *)node+0x4b4); *(void **)((u8 *)node+0x4b4)=p; } *(void **)((u8 *)p+0x4b4)=0; }

int func_0200f2bc(u16 *p) { int n=0; while(*p++!=0)n++; return n; }

void func_0200f2e4(u8 *obj,void *arg,u32 flags,u16 value) {
    int i;
    u8 count = 1;
    u32 off;
    func_02004428(arg, obj + 0x35e, (void *)0x14a);
    for (i = 0; i < 15; i++) {
        if (flags & (2 << i)) count = (count + 1) & 0xff;
    }
    obj[0x358] = count;
    *(u16 *)(obj + 0x35a) = flags | 1;
    *(u16 *)(obj + 0x35c) = value;
    off = 0x4ac;
    obj[off] = obj[off] + 1;
}

int func_0200f374(void *a,void *b,int flag) { u8 stack[0x48]; u32 size; if(flag)size=0x200;else size=0x20; if(flag)b=(u8 *)b+0x20; if(a==0)return 0; func_020071f4(stack); if(func_02006e98(stack,a)==0)return 0; if(size!=*(u32 *)(stack+0x24)-*(u32 *)(stack+0x20)){func_02006e4c(stack);return 0;} func_02006d90(stack,b,size); func_02006e4c(stack); return 1;}

