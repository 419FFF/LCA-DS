/* 48 functions from 0x02001DEC to 0x02002DC0 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int __clz(unsigned int);
extern u32 data_02047350[22];
extern u32 data_020751e8[16];
extern u32 data_02075164[];
extern u32 data_020751d4[];

extern u16 data_02047340[];
extern u32 data_0207516c[];
extern u32 data_027c0000[];
extern u32 data_02075168[];
void func_020020a4(u32 value) {
    u32 t;
    if (t = value & 0x1) *(volatile u8 *)0x04000240 = 0x80;
    if (t = value & 0x2) *(volatile u8 *)0x04000241 = 0x80;
    if (t = value & 0x4) *(volatile u8 *)0x04000242 = 0x80;
    if (t = value & 0x8) *(volatile u8 *)0x04000243 = 0x80;
    if (t = value & 0x10) *(volatile u8 *)0x04000244 = 0x80;
    if (t = value & 0x20) *(volatile u8 *)0x04000245 = 0x80;
    if (t = value & 0x40) *(volatile u8 *)0x04000246 = 0x80;
    if (t = value & 0x80) *(volatile u8 *)0x04000248 = 0x80;
    if (t = value & 0x100) *(volatile u8 *)0x04000249 = 0x80;
}

void func_0200215c(void) { func_020021dc(7); }

void func_0200216c(void) { func_020021dc(6); }

void func_0200217c(void) { func_020021dc(5); }

void func_0200218c(void) { func_020021dc(4); }

void func_0200219c(void) { func_020021dc(3); }

void func_020021ac(void) { func_020021dc(2); }

void func_020021bc(void) { func_020021dc(1); }

void func_020021cc(void) { func_020021dc(0); }

s32 func_020021dc(s32 index) {
    u32 off = index * 12;
    void (*cb)(u32) = *(void (**)(u32))((u8 *)data_02075164 + off);
    u32 bit = 1 << *(u16 *)((u8 *)data_02047340 + index * 2);
    *(u32 *)((u8 *)data_02075164 + off) = 0;
    if (cb != 0) {
        cb(*(u32 *)((u8 *)data_0207516c + off));
    }
    *(u32 *)((u8 *)data_027c0000 + 0x3ff8) |= bit;
    if (*(u32 *)((u8 *)data_02075168 + off) == 0) {
        func_020022b4(bit);
    }
}

void func_0200227c(void) {}

u32 func_02002280(u32 value) {
    volatile u16 *ime = (volatile u16*)0x04000208;
    u16 old = *ime;
    u32 previous;
    volatile u32 *reg;
    *ime = 0;
    reg = (volatile u32*)(0x04000200 + 0x14);
    previous = *reg;
    *reg = value;
    (void)*ime;
    *ime = old;
    return previous;
}

s32 func_020022b4(u32 value) { volatile u16 *ime=(volatile u16*)0x04000208; volatile u32 *reg=(volatile u32*)0x04000210; u16 old=*ime; *ime=0; *reg &= ~value; *ime=old; return 0; }

s32 func_020022fc(u32 value) { volatile u16 *ime; volatile u32 *reg; u16 old; u32 previous; ime=(volatile u16*)0x4000208; reg=(volatile u32*)0x4000210; old=*ime; *ime=0; previous=*reg; *reg=previous|value; (void)*ime; *ime=old; return previous; }

int func_02002560(void *, void *, void (*)(void), int);
u32 func_02002334(u32 input) { volatile u16 *ime = (volatile u16*)0x04000208; volatile u32 *ie = (volatile u32*)0x04000210; u16 saved_state = *ime; u32 previous_value = *ie; *ime = 0; *ie = input; *ime = saved_state; return previous_value; }


void func_02002368(s32 param_1, s32 param_2) {
    extern u32 data_02047350[];
    extern u32 data_020751e8[];
    
    u8 i = 0;
    
    // Call function pointer from table
    u32 (*callback)(s32) = (u32 (*)(s32))data_02047350[0];
    s32 result = 0;
    
    if (callback) {
        result = callback(param_1);
    }
    
    // Loop through bits of param_1, accumulating from table
    while (i < 0x16) {
        if ((param_1 >> i) & 1) {
            result += (s32)data_020751e8[i];
        }
        i++;
    }
    
    result += param_2;
}

void func_020023f8(void) {
    *(volatile u16 *)data_027c0000 = 0;
}

void func_02002540(void *);
void func_0200240c(void*a){func_02002540(a);}

int func_02002418(void){unsigned int *p=(unsigned int*)0x027fffb0;unsigned int v=*p;int n=__clz(v);int base;if(n==32){p++;v=*p;n=__clz(v);if(n==32)return 0xfffffffd;base=0x60;}else base=0x40;*p &= ~(0x80000000u>>n);return base+n;}

void func_02002470(void){func_0200406c(0x1000);}

void func_020024f0(void);
unsigned short func_02002480(void *a){return *(unsigned short *)((char *)a+4);}

void func_02002488(void){*(volatile unsigned short *)0x04000204 |= 0x800;}

void func_020024a0(void)
{
    u16 value = *(volatile u16 *)0x04000204;
    value &= ~(unsigned short)0x800u;
    *((volatile u16 *)0x04000204) = value;
}

void func_020025e0(int a, int b, int c) {
    func_020025f0(a, b, c, 0);
}


void func_020024b8(void *a) {
    ((void (*)(void *, u32, void (*)(void)))func_020025e0)(a, 0x027fffe0, func_02002488);
}

void func_02002680(int a, int b, int c) {
    func_02002690(a, b, c, 0);
}
void func_020024d4(void *a) {
    ((void (*)(void *, u32, void (*)(void)))func_02002680)(a, 0x027fffe0, func_020024a0);
}

void func_020024f0(void) {
    *(volatile unsigned short *)0x04000204 |= 0x80;
}

void func_02002508(void) {
    u32 value=*(volatile u16 *)0x04000204;
    value &= ~0x80u;
    *(volatile u16 *)0x04000204=(u16)value;
}

void func_02002508(void);
void func_02002520(void *a){func_02002560(a,0x027fffe8,func_02002508,1);}

void func_02002540(void *a){func_020025f0(a,0x027fffe8,func_020024f0,1);}

int func_02002560(void *a, void *b, void (*callback)(void), int flag) {
    volatile int temp_val;
    int cb_res;

    if (flag) {
        temp_val = func_02004028();
    } else {
        temp_val = func_02003ffc();
    }

    cb_res = func_020046b8(a, b);

    if (cb_res == 0) {
        if (callback != NULL) {
            callback();
        }
        *(u16*)((u8*)b + 4) = (u16)a;
    }

    if (flag) {
        func_0200403c(temp_val);
    } else {
        func_02004010(temp_val);
    }
    return cb_res;
}



int func_020025f0(u32 value, u32 *record, void (*callback)(void), int flag) {
    volatile u32 saved;
    if (value != *(u16*)((u8*)record + 4)) return -2;

    if (flag) {
        saved = func_02004028();
    } else {
        saved = func_02003ffc();
    }

    *(u16*)((u8*)record + 4) = 0;

    if (callback != NULL) {
        callback();
    }

    *record = 0;

    if (flag) {
        func_0200403c(saved);
    } else {
        func_02004010(saved);
    }
    return 0;
}

int func_02002690(void *a,void *b,void(*callback)(void),int flag){int result=func_02002560(a,b,callback,flag);if(result<=0)return result;while(result>0){func_02002470();result=func_02002560(a,b,callback,flag);}return result;}

extern void func_02003fe8(void);
extern void func_02004060(void);
extern void func_020009f8(void);
void func_020027d8(void)
{
    func_02003fe8();
    func_02004060();
    func_020009f8();
}

u32 func_020027ec(u32 value) {
    u32 irq = func_02003ffc();
    u32 previous = *(u32 *)((u8 *)&data_020751d4 + 0x10);
    *(u32 *)((u8 *)&data_020751d4 + 0x10) = value;
    func_02004010(irq);
    return previous;
}

u32 func_02002820(void *a){return *(volatile u32*)((u32)a+0x70);}

u32 func_02002828(void *a, void *b, void *c, void *d, u32 e) { return 0; }

extern u32 name;
void func_020029a4(void) {
    u32 *p;
    // Initial load (from data_020751d4 + 0x0C)
    p = *(u32 **)((u8 *)&data_020751d4 + 0x0C);

    while (1) {
        // Update pointer: p = Memory[p + 0x68]
        p = *(u32 **)((u8 *)p + 0x68); 

        // Check termination: If p == 0, break
        if (p == 0) {
            break;
        }

        // Check condition: Load value V from Memory[p + 0x64] and check if it equals 1.
        if (*(u32 *)((u8 *)p + 0x64) != 1) {
            // Continue loop/next iteration
            continue;
        }
    }
}

void func_020029d0(u8 *ptr) {
    u32 result = func_02003ffc();
    *(u32 *)(ptr + 0x64) = 1;
    func_020028dc();
    func_02004010(result);
}

void func_02002a04(u16 *mask) {
    u32 result = func_02003ffc();
    u16 bits = *mask;
    if (bits != 0) {
        u32 *node = *(u32 **)((u8 *)&data_020751d4 + 0x0C);
        while (node != 0) {
            if (bits & (1 << node[0x6C / 4]))
                node[0x64 / 4] = 1;
            node = *(u32 **)((u8 *)node + 0x68);
        }
        *mask = 0;
        func_020028dc();
    }
    func_02004010(result);
}

void func_02002a78(u16 *param_1) {
    extern u32 **data_020751cc;
    int result = func_02003ffc();
    u32 *obj = *data_020751cc;

    if (result != 0) {
        if (param_1 != 0) {
            *param_1 |= (u16)(1 << obj[0x6c / 4]);
        }
    }
    obj[0x64 / 4] = 0;
    func_020028dc();
    func_02004010(result);
}

void func_02002ae0(void) {
    extern u32 **data_020751cc;
    extern u32 data_020751e8[16];

    int ignored = func_02003ffc();
    u32 *p = *data_020751cc;

    func_0200337c(p);
    func_02002dc0(p);

    // p[(0x6c) / 4] == p[27]
    data_020751e8[p[27]] = 0;

    // p[(0x64) / 4] == p[25]
    p[25] = 2;

    func_02002a04((u8*)p + 0x90);
    func_020028dc();
}

extern u32 data_020751d4[3];
static void func_02003fe8(void) { }
static void func_02004060(void) { }
extern u32 data_02075228[3];
void func_02002c40(void) {
    extern u32 data_020751d0;
    extern u32 data_020752bc[];
    extern u32 **data_020751cc;
    int i;
    u32 *stk;
    u32 sz = 0;
    u32 *t = data_020752bc;
    if (data_020751d0 != 0) return;
    data_020751d0 = 1;
    for (i = 0; i < 16; i++) data_020751d4[5 + i] = 0;
    t[0x1c] = 16;
    t[0x1b] = 0;
    t[0x19] = 1;
    t[0x1a] = 0;
    t[0x1d] = 0;
    data_020751d4[5] = (u32)t;
    data_020751d4[3] = (u32)t;
    data_020751d4[2] = (u32)t;
    data_020751cc = (u32 **)0x27c0020;
    stk = (u32 *)((u32)data_027c0000 + 0x3fc0 - 0x400 - sz);
    t[0x22] = (u32)stk;
    t[0x21] = (u32)stk;
    t[0x23] = 0;
    stk[-1] = 0xfddb597d;
    *(u32 *)t[0x21] = 0x7bf9dd5b;
    *(u16 *)(t + 0x24) = 0;
    ((u16 *)data_020751d4)[1] = 16;
    ((u16 *)data_020751d4)[0] = 0;
    ((u16 *)data_020751d4)[2] = 0;
    func_020027ec(0);
}

