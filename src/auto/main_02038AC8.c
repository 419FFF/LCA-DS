/* 36 functions from 0x02038AC8 to 0x02039A94 (main), found by ds-decomp. */
#include "common.h"
typedef struct { s32 flag : 1; } Func39080Bits;

void func_02004b34(u32);
void func_02038c2c();
u32 func_0203acf0(void *, int);
void func_020388ec(void *);
void *func_02038870(u32);
void func_02038988(void *, void *);
extern u8 data_02090b20[];
extern u8 data_02091388[80];
void *func_02038ac8(u32 *head, int index, int count) {
    u8 *entry = data_02090b20 + index * 0x1c;
    u32 *item;
    if (*head) ((void (*)(void))func_02038c2c)();
    if (*(u16 *)(entry + 8) >= *(u32 *)(entry + 0x18)) {
        item = (u32 *)func_0203acf0(entry, 0);
        if (item == 0) return 0;
        if (count < *(u8 *)((u8 *)item + 0x3d)) return 0;
        func_020388ec(item);
    }
    item = (u32 *)func_02038870(count);
    if (item == 0) return 0;
    func_02038988(entry, item);
    item[0] = (u32)head;
    *head = (u32)item;
    return item;
}

void func_02038b84(u32 *p, u16 a, u16 b) {
    if(*p) { *(u16 *)(*p+0x34)=2; *(u16 *)(*p+0x38)=a; *(u16 *)(*p+0x3a)=b; }
}

void func_02038bac(u32 *p) {
    u32 ptr = *(u32 *)p;
    if (ptr == 0) return;
    func_02004b34(*(u8 *)(ptr + 0x3c));
}

void func_02038bdc(unsigned char **obj)
{
    if (*obj != 0) {
        func_02004b5c((*obj)[0x3C]);
    }
}

void func_02038c0c(u32 *p, u8 value) { if(*p) *(u8 *)(*p+0x40)=value; }

void func_02038c1c(u32 *p, u8 value) { if(*p) *(u8 *)(*p+0x41)=value; }

void func_02038c2c(u32 **p) {
    u32 *q = *p;
    if (q != 0) {
        *q = 0;
        *p = 0;
    }
}

void func_02038c44(u32 *p) {
    *p = 0;
}

extern u8 data_02090ea0[];
extern u8 data_02090b38[];
extern u8 data_02090b14[];
extern u8 data_02090b08[];
extern u8 data_020912e0[];
void func_02038c50(void *arg) {
    u8 *p;
    int i;
    p = (u8 *)data_02090ea0;
    for (i = 0; i < 16; i++, p += 0x44) {
        if (p[0x2c]) {
            func_02038a2c(p, arg);
        }
    }
}

void func_02038c94(u32 *p) {
    func_02038a2c((void *)*p);
}

void *func_02038784(void);
int func_02038ca4(int a, void *b, int c) {
    void *x;
    u32 y;
    u32 pad[2];

          x = (void *)func_0203a060(b, (u8*)c + 0x14, func_02038784, 0, 0);
    if (!x) return 0;

    *(u32*)((u8*)x + 0xc) = 0;
    *(int*)((u8*)x + 0x10) = a;

    y = func_0203a198((u8*)x + 0x14, c);

    if (!y) return 0;

    *(int*)((u8*)x + 0x8) = y;

    func_0203ae54((u8*)data_02090b20 + a * 0x1c + 0xc, x);

    return 1;
}

void func_02038d44(int i, u32 v) {
    *(u32 *)(data_02090b38 + i * 0x1c) = v & 0xffff;
}

extern s16 data_0203fd20[];
u32 func_020053fc(void);
int func_02004d6c(u32);
void func_02004b74(u32, int);
void func_020387e0(void *);
void func_0203ac30(void *);
int func_0203ac50(void *);
int func_0203ac18(void *);
void func_02038d64(void) {
    u32 mask = func_020053fc();
    u8 *cur = (u8 *)func_0203acf0(data_02090b14, 0);
    u8 *next;
    int one = 1;
    int zero = 0;
    if (cur == 0) return;
    do {
        s32 vol;
        next = (u8 *)func_0203acf0(data_02090b14, (int)cur);
        if (cur[0x2d] == 0) {
            if (func_02004d6c(*(u32 *)(cur + 0x30)) != 0) cur[0x2d] = one;
        }
        if (cur[0x2d] != 0 && (mask & (one << cur[0x3c])) == 0) {
            func_020387e0(cur);
        } else {
            s16 a, b;
            func_0203ac30(cur + 0x1c);
            a = data_0203fd20[cur[0x41]];
            b = data_0203fd20[cur[0x40]];
            vol = b + a + data_0203fd20[func_0203ac50(cur + 0x1c) >> 8];
            if (vol < -723) vol = -723;
            else if (vol > 0) vol = zero;
            if (vol != *(s16 *)(cur + 0x3e)) {
                func_02004b74(cur[0x3c], vol);
                *(s16 *)(cur + 0x3e) = vol;
            }
            if (cur[0x2c] == 2 && func_0203ac18(cur + 0x1c) != 0) func_020388ec(cur);
        }
        cur = next;
    } while (cur != 0);
}

void func_02038ea8(void) {
    u8 *p; int i;
    func_0203af00(data_02090b14, 0x14);
    func_0203af00(data_02090b08, 0x14);
    for (i=0, p=data_02090ea0; i<16; ++i) {
        p[0x2c] = 0;
        p[0x3c] = i;
        func_0203ae54(data_02090b08, p);
        p += 0x44;
    }
    for (i=0, p=data_02090b20; i<32; ++i) {
        func_0203af00(p, 0xc);
        func_0203af00(p+0xc, 0);
        *(u32 *)(p+0x18)=1;
        p += 0x1c;
    }
}

void func_02038f50(u8 *p) {
    u32 *flags = (u32 *)(p + 0x24);
    func_020385c4(*(u32 *)(p + 0x40));
    func_0203ad08(&data_020912e0, p);
    *flags = *flags & ~1;
}

void func_02038f88(u8 *p) {
    register u32 *q;
    u32 value = *(u32 *)(p + 0x24);
    q = (u32 *)(p + 0x24);
    if (((s32)(value << 30) >> 31) != 0) {
        func_02004a90(*(u32 *)(p + 0x44), 0, 1 << *(u32 *)(p + 0x40), 0);
        func_02007ff8(p + 8);
        func_02007fe0(p + 0x14);
        *q &= ~2;
        {
            u32 x = func_02004da8();
            func_02004e64(1);
            func_02004dd4(x);
        }
    }
    func_02038f50(p);
}

void func_0203900c(void *arg, void *arg2) {
    unsigned char *p = (unsigned char *)arg;
    extern unsigned char data_020912ec[];
    int i;

    *(void **)(p + 0x3c) = arg2;
    for (i = 0; i < *(int *)(p + 0x48); i++) {
        unsigned int v = p[i + 0x4c];
        unsigned int x = func_02005430((int)*(void **)(p + 0x3c) + *(int *)(data_020912ec + v * 8 + 4));
        func_02004974(1u << v, x & 255, (int)x >> 8);
    }
    return;
}
