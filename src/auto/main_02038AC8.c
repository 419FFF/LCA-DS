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
    typedef struct { u8 unk_0[8]; u16 count; u8 unk_a[14]; u32 max; } Pool;
    u32 old;
    Pool *entry;
    u32 *item;
    entry = &((Pool *)data_02090b20)[index];
    old = *head;
    if (old) func_02038c2c(head);
    if (entry->count >= entry->max) {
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
    if (ptr != 0) {
        func_02004b34(*(u8 *)(ptr + 0x3c));
    }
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
    int i;
    u8 *p;
    p = (u8 *)data_02090ea0;
    for (i = 0; i < 16; i++) {
        if (p[0x2c]) {
            func_02038a2c(p, arg);
        }
        p += 0x44;
    }
}

void func_02038c94(u32 *p) {
    func_02038a2c((void *)*p);
}

void *func_02038784(void);
