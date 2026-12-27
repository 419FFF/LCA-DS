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

void func_02036704(u32 id, u32 cmd, u16 *arg)
{
    int irq;
    u16 mask;
    u8 *e;

    switch (cmd) {
    case 2:
        if (func_020366e4() == 2) {
            irq = func_02003ffc();
            (&data_02090804)[1] |= 1 << id;
            func_02004010(irq);
            e = (u8 *)data_02090814 + (id - 1) * 0x1e;
            *(u16 *)(e + 0x16) = arg[5];
            *(u16 *)(e + 0x18) = arg[6];
            *(u16 *)(e + 0x1a) = arg[7];
            *(u16 *)((u8 *)data_02090830 + (id - 1) * 0x1e) = id;
        }
        break;
    case 3:
        if (func_020365f0() != 6) {
            mask = ~(1 << id);
            irq = func_02003ffc();
            (&data_02090804)[1] &= mask;
            (&data_02090804)[2] &= mask;
            (&data_02090804)[3] &= mask;
            (&data_02090804)[4] &= mask;
            (&data_02090804)[5] &= mask;
            (&data_02090804)[6] &= mask;
            func_02004010(irq);
        }
        break;
    case 10:
        if (func_020366e4() != 2) {
            func_02036d3c(id);
        } else {
            int r;
            (&data_02090804)[2] |= 1 << id;
            func_02036e08(id);
            r = func_0200ddd8(id);
            if (r != 0) {
                func_02004588(r, (u8 *)data_02090814 + (id - 1) * 0x1e, 0x16);
            }
        }
        break;
    case 14:
        (&data_02090804)[2] &= ~(1 << id);
        (&data_02090804)[3] |= 1 << id;
        if (func_020366e4() == 3) {
            func_02036c70(id);
        }
        break;
    case 7:
        (&data_02090804)[4] &= ~(1 << id);
        (&data_02090804)[5] |= 1 << id;
        break;
    case 9:
        (&data_02090804)[5] &= ~(1 << id);
        (&data_02090804)[6] |= 1 << id;
        if ((&data_02090804)[1] == (&data_02090804)[6]) {
            func_0200f958();
        }
        break;
    case 12:
        if (func_020366e4() == 4) {
            func_020366f4(5);
        } else {
            func_020366f4(0);
        }
        if (data_02090800 != 0) {
            func_02003a44(0, 0xffffffff, data_02090800);
            data_02090800 = 0;
        }
        break;
    case 13:
        switch (*arg) {
        case 1:
        case 2:
        case 9:
            func_020366f4(7);
            break;
        case 8:
            break;
        }
        break;
    case 1:
    case 4:
    case 5:
    case 6:
    case 8:
    case 11:
        break;
    case 0:
    default:
        func_02004078();
        break;
    }
}

int func_0200f958();

/* one bit per child, by its AID */
typedef struct {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_a;
    u16 unk_c;
} ChildBits_02090804;
#define CHILD_BITS (*(ChildBits_02090804 *)&data_02090804)

static inline void ClearChildBits(u16 aid) {
    u32 mask = (u16)~(1 << aid);
    u32 enabled = func_02003ffc();
    CHILD_BITS.unk_2 = CHILD_BITS.unk_2 & mask;
    CHILD_BITS.unk_4 = CHILD_BITS.unk_4 & mask;
    CHILD_BITS.unk_6 = CHILD_BITS.unk_6 & mask;
    CHILD_BITS.unk_8 = CHILD_BITS.unk_8 & mask;
    CHILD_BITS.unk_a = CHILD_BITS.unk_a & mask;
    CHILD_BITS.unk_c = CHILD_BITS.unk_c & mask;
    func_02004010(enabled);
}

#pragma data_section ".data"
void func_02036a2c(void) { 
    func_020366f4(6); 
    func_0200f958(); 
}

void func_02036a4c(void)
{
    u16 aid;
    u16 found = 0;

    for (aid = 1; aid < 0x10; aid++) {
        if (CHILD_BITS.unk_a & (1 << aid)) {
            if (func_0200dc74(aid, 3) == 0) {
                u16 child = aid;
                ClearChildBits(child);
                func_0200f798(child);
                continue;
            }
            found |= 1 << aid;
        }
    }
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

