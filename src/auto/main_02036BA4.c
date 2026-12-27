/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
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
extern ChildBits_02090804 data_02090804;
extern u32 func_02003ffc();
extern void func_02004010();

static inline void ClearChildBits(u16 aid) {
    u32 mask = (u16)~(1 << aid);
    u32 enabled = func_02003ffc();
    data_02090804.unk_2 = data_02090804.unk_2 & mask;
    data_02090804.unk_4 = data_02090804.unk_4 & mask;
    data_02090804.unk_6 = data_02090804.unk_6 & mask;
    data_02090804.unk_8 = data_02090804.unk_8 & mask;
    data_02090804.unk_a = data_02090804.unk_a & mask;
    data_02090804.unk_c = data_02090804.unk_c & mask;
    func_02004010(enabled);
}
extern u32 data_02090800;
void func_02036704(void);
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern int data_02072c0c;
extern u16 data_02072c50;
extern u16 data_02072c58;
extern u8 data_0208b260;
extern u32 data_0209087c;
extern u32 data_02079a18, data_020907fc;
extern void func_0203f3d4(void);
typedef u16 ChildAid;
void func_02036c70(ChildAid aid);

typedef struct {
    u8 pad0[0xD9];
    u8 unkD9;
    u8 padDA[4];
    u8 unkDE[4];
    s8 unkE2;
    u8 unkE3;
    u8 unkE4;
} DecompStruct02037558;

extern u32 func_02003ffc();
extern void func_02004010();


void func_02036ba4(void)
{
    u16 aid;

    func_020366f4(3);
    for (aid = 1; aid < 0x10; aid++) {
        if ((data_02090804.unk_2 & (1 << aid)) && !(data_02090804.unk_4 & (1 << aid))) {
            if (!(data_02090804.unk_6 & (1 << aid))) {
                ClearChildBits(aid);
                func_0200f798(aid);
            } else {
                func_02036c70(aid);
            }
        }
    }
}

void func_02036c70(ChildAid aid)
{
    if (func_0200dc74(aid, 2) == 0) {
        ClearChildBits(aid);
        func_0200f798(aid);
    } else {
        u32 enabled = func_02003ffc();
        data_02090804.unk_6 = data_02090804.unk_6 & ~(1 << aid);
        data_02090804.unk_8 = data_02090804.unk_8 | (1 << aid);
        func_02004010(enabled);
    }
}

void func_02036d3c(ChildAid aid)
{
    if (func_0200dc74(aid, 0) == 0) {
        ClearChildBits(aid);
        func_0200f798(aid);
    } else {
        u32 enabled = func_02003ffc();
        data_02090804.unk_4 = data_02090804.unk_4 & ~(1 << aid);
        data_02090804.unk_2 = data_02090804.unk_2 & ~(1 << aid);
        func_02004010(enabled);
    }
}

int func_02036e08(ChildAid aid)
{
    if (func_0200dc74(aid, 1) == 0) {
        ClearChildBits(aid);
        return func_0200f798(aid);
    }
}

u32 func_02036ea4(u32 param_1)
{
    u8 buf[0x48];
    u8 *p;
    u32 r;
    u32 ret = 0;

    if (*(u32 *)param_1 == 0) {
        p = NULL;
    } else {
        func_020071f4(buf);
        if (func_02006e98(buf, *(u32 *)param_1) == 0) {
            return 0;
        }
        p = buf;
    }
    r = func_0200ebf4(p);
    if (r != 0) {
        data_020907fc = data_02079a18;
        if (data_020907fc != 0 && func_0200e7bc(p, (u8 *)data_020907fc, r) != 0 &&
            func_0200e45c(param_1, data_020907fc) != 0) {
            ret = 1;
        }
    }
    if (p == buf) {
        func_02006e4c(buf);
    }
    return ret;
}

