/* 30 functions from 0x02037B50 to 0x02038AC8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02090ae0;
extern u32 data_02090ae4[3];
extern u32 data_02090af0[3];
extern u32 data_02090b00;
extern u32 data_02090b04;
extern u32 data_02090b14[3];
extern u32 data_02090b20[6];
extern u32 data_02090b08[3];
extern u32 data_02090afc;
extern u32 data_02090b00;
#define FN_RET void
extern FN_RET func_020386f4(void);
extern void func_020049a8(u32, int);

extern u32 data_02090afc;
extern u32 data_0208b260;
extern u8 *data_0208b288;
extern u8 data_02090874;
extern u8 data_02090878;
extern void *func_0201a9cc(int);
extern void func_02019a14(void *, void *);
extern void func_0201980c(void *, int, int);
extern void func_0201ab78(void *);
extern void func_02012938(void *, int, int);
extern void func_02038254(u8 *);

extern void func_02039254(void);
extern unsigned char data_020909e0[];
extern unsigned int data_02090890;
extern void func_0200354c(void *, int);
extern void func_020392f4(void);
extern void func_02004a90(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int func_02004da8(void);
extern void func_02004e64(int);
extern void func_02004dd4(unsigned int);
extern void func_02038c50(int);
extern void func_0203aba0(int);
extern void func_02039354(void);
extern void func_020047d0(int);
extern int func_02005068(int);
extern void func_02038d64(void);
extern void func_020398b0(void);
extern void func_0203aa84(void);
void func_02038214(void) {
    u8 *p = func_0201a9cc(0);

    *(u32 *)(p + 0x20) = 128;
    *(u32 *)(p + 0x24) = 32;

    func_02019a14(p, func_02038254);

    *(u8 *)(p + 0x138) |= 16;
}

void func_02038254(u8 *p) {
    if (!p[0x127]) { 
        // Fall through to the second check block
    } else {
        p[0x128] = 11; 
        func_0201980c(p, 0x218, 0); 
    }

    // Check data_0208b260 against 5. If mismatch, call func_0201ab78(p).
    if (*((u8*)&data_0208b260) != 5) {
        func_0201ab78(p);
    }
}

void func_020382a4(void) {
    func_02012938(data_0208b288 + 0xd8, 0, 0x44);
    data_02090874 = 0;
    data_02090878 = 0;
    *(u32 *)(data_0208b288 + 8) = 0;
    data_0208b288[0x22] = 1;
    data_0208b288[0x23] = 1;
    *(u32 *)(data_0208b288 + 0xc) = 0;
}

void func_02038444(void) {
    data_02090890 = (unsigned int)data_020909e0;
    return func_0200354c(data_020909e0, 8);
}

void func_02038468(void) { func_02039254(); }

void func_02038474(void) { unsigned int value; func_020392f4(); func_02004a90(0,0,0,0); value=func_02004da8(); func_02004e64(1); func_02004dd4(value); return; }

void func_020384b0(void) { int value; func_02038c50(0); func_0203aba0(0); func_02039354(); func_020047d0(0); func_02004a90(0xffff,0xffff,0xffff,0); value=func_02004da8(); func_02004e64(1); func_02004dd4(value); return; }

void func_02038508(void) { int value; do { value = (int)func_02005068(0); } while (value != 0); func_02038d64(); func_020398b0(); func_0203aa84(); func_02004e64(0); return; }

void func_0203853c(void) {
    if (data_02090ae0 != 0) return;
    data_02090ae0 = 1;
    func_02004738();
    data_02090af0[0] = (u32)func_02038474;
    data_02090ae4[0] = (u32)func_02038468;
    data_02090af0[1] = 0;
    data_02090ae4[1] = 0;
    func_02008028();
    func_02008010(data_02090ae4);
    func_020386f4();
    func_02039960();
    func_02038ea8();
}

void func_020385c4(u32 param_1) {
    data_02090b00 &= ~(1 << param_1);
}

s32 func_020385e4(void) {
    u32 mask;
    int i = 0;

    for (i = 0; i < 8; i++) {
        mask = 1 << i;
        if ((data_02090b00 & mask) == 0) {
            data_02090b00 |= mask;
            return i;
        }
    }

    return -1;
}

void func_02038628(u32 value) {
    data_02090afc &= ~value;
}

BOOL func_02038644(u32 mask) {
    u32 old_val = data_02090afc;
    u32 bits = old_val & mask;
    if (bits != 0) {
        data_02090afc |= mask;
        return TRUE;
    } else {
        // If no bits are set, we still update the data if required by the original code flow.
        // Based on my previous attempts, it seems the write always happens, regardless of the return value logic in C.
        data_02090afc |= mask; 
        return FALSE; // Or TRUE depending on what 'bits != 0' truly means for the function's intent. Let's stick to my previous assumption: non-zero bits -> true result.
    }
}

void func_02038668(u32 value) {
    if (value != 0) {
        func_020049a8(value, 0);
        data_02090b04 &= ~value;
    }
}

BOOL func_020386a0(u32 value) {
    if (value == 0) {
        return 1;
    }
    // Check for overlap in data_02090b04
    if ((value & data_02090b04) != 0) {
        return 0;
    }

    func_020049d4(value, 0);

    data_02090b04 |= value;

    return 1;
}

FN_RET func_020386f4(void) {
    data_02090b04 = 0;
    data_02090afc = 0;
    data_02090b00 = 0;
}

void func_02038720(void *p, u8 value) {
    u32 old = *(u32 *)((u8 *)p + 4);
    if (old != 0) {
        func_0203ad08(old, p);
        *(u32 *)((u8 *)p + 4) = 0;
    }
    func_0203ad08(data_02090b14, p);
    *(u8 *)((u8 *)p + 0x3d) = value;
    if (old != 0) func_02038988(old, p);
    func_02038928(p);
}

void func_02038784(void *p) {
    u32 x;
    if (*(u32 *)((u8 *)p + 8) == 0) return;
    func_0203a17c();
    x = *(u32 *)((u8 *)p + 0xc);
    if (x != 0) {
        *(u32 *)(x + 8) = 0;
        return;
    }
    func_0203ad08((char *)data_02090b20 + (*(u32 *)((u8 *)p + 0x10) * 0x1c) + 0xc, p);
}

s32 func_02038870(u8 value) {
    s32 result;
    result = func_0203acf0(data_02090b08, 0);
    if (result == 0) {
        result = func_0203acf0(data_02090b14, 0);
        if (value < *(u8 *)(result + 0x3d)) {
            return 0;
        }
        func_020388ec(result);
    }
    func_0203ad08(data_02090b08, result);
    *(u8 *)(result + 0x3d) = value;
    func_02038928(result);
    return result;
}

int func_020388ec(int p) {
    if (*(u8 *)(p + 0x2c) == 2) func_02004b74(*(u8 *)(p + 0x3c), 0xfffffd2d);
    func_02004b8c(*(u8 *)(p + 0x3c));
    return 0;
}

int func_02038928(int p) {
    int x;
    int base = (int)data_02090b14;
    x=func_0203acf0(base,0);
    if (x != 0 && *(u8 *)(p+0x3d) >= *(u8 *)(x+0x3d)) {
        x=func_0203acf0(base,0);
        if (x == 0) func_0203ad78(base,x,p);
    }
    return 0;
}

int func_02038988(int head, int p) {
    int x;
    x=func_0203acf0(head,0);
    if (x == 0) goto done;
    if (*(u8 *)(p+0x3d) < *(u8 *)(x+0x3d)) goto done;
    x=func_0203acf0(head,0);
    if (x != 0) goto done;
    func_0203ad78(head,x,p);
    *(u32 *)(p+4)=head;
done:
    return 0;
}

void func_02038a8c(void *p) {
    u8 *data = (u8 *)p;
    func_02004bb8(data[0x3c]);
    func_020389e4(p);
    *(u32 *)(data + 0x30) = func_02004da8();
    *(u8 *)(data + 0x2c) = 1;
}

extern void func_020387e0(void);
void func_02038abc(void) { func_020387e0(); }
extern u32 data_02090afc;
extern u32 data_0208b260;
extern u8 *data_0208b288;
extern u8 data_02090874;
extern u8 data_02090878;
u32 data_02090890;
u32 data_02090888;
u32 data_0208b26c;
u32 data_0208b264;
u8 data_020909e0[256];
u32 data_02090884;
u16 data_020908a4[16];
u8 data_020908e0[256];
u8 data_020908b4[44];
extern u32 _L_02038868;
extern u32 _L_0203886c;
extern u32 data_02090b04;
