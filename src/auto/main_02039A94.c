/* 36 functions from 0x02039A94 to 0x0203AA84 (main), found by ds-decomp. */
#include "common.h"
typedef struct { u32 lo; u32 hi; } DecompPair8;
typedef struct { void *first; u16 ids[4]; } Func0203a500Item;
void func_0203a270(u32 a, u32 b, u32 c, u32 d);


extern void func_0203a2e0(u32, u32, u32);
extern void func_02004898(u32, u32);
extern void func_020054a4(u32);

typedef struct { u32 offset; u32 size; u32 address; u32 unk_0c; } Entry02039c4c;
typedef struct { u8 unk_00[8]; u32 count; Entry02039c4c entries[1]; } Table02039c4c;

extern u32 data_02091478;
extern u32 data_0209147c[3];
extern u32 data_02091488[3];
extern void func_02006e4c(void *);
extern u32 func_0203acf0(void *, u32);
extern u32 func_02003ffc(void);
extern void func_02004010(u32);
extern void func_0203ae54(void *, u32);
s32 func_02039a94(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x18);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039af8(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x14);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039b5c(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x10);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039bc0(s32 index) { u8 *context=(u8 *)data_02091478; u8 *base=(u8 *)*(u32 *)(context+0x84); u32 offset=*(u32 *)(base+0x0C); u8 *table=base; u32 item; if(offset==0) table=0; else table=table+offset; if(table==0) return 0; if(index<0) return 0; if((u32)index>=*(u32 *)table) return 0; item=*(u32 *)(table+(index<<2)+4); base=(u8 *)*(volatile u32 *)(context+0x84); if(item==0) return 0; return (s32)base+item; }

u32 func_02039c24(void) { return data_02091478; }

unsigned int func_02039c34(unsigned int v) { extern unsigned int data_02091478; unsigned int old=data_02091478; data_02091478=v; return old; }

void func_02039c4c(u8 *obj, u32 base)
{
    u32 i;
    u32 off;
    func_02004458(base, obj, 0x30);
    *(u32 *)(obj + 0x84) = (*(u32 *)(obj + 0x18) == 0) ? 0 : base + *(u32 *)(obj + 0x18);
    *(u32 *)(obj + 0x7c) = (*(u32 *)(obj + 0x20) == 0) ? 0 : base + *(u32 *)(obj + 0x20);
    *(u32 *)(obj + 0x80) = (*(u32 *)(obj + 0x10) == 0) ? 0 : base + *(u32 *)(obj + 0x10);
    for (i = 0; i < (*(Table02039c4c **)(obj + 0x7c))->count; i++) {
        u8 *entries = (u8 *)(*(Table02039c4c **)(obj + 0x7c))->entries;
        off = i * sizeof(Entry02039c4c);
        ((Entry02039c4c *)(entries + off))->address = (*(u32 *)(entries + off) == 0) ? 0 : base + *(u32 *)(entries + off);
    }
    data_02091478 = (u32)obj;
}

extern void *func_0203a060(u32 *, u32, u32, u32, u32);
extern void func_02039998(void);
extern void func_0203998c(void);
extern void func_02039980(void);
extern int func_02006d24(void *, u32, u32);
extern u32 func_02006d90(void *, u32, u32);
int func_02039d10(u8 *a, u32 *p, int flag)
{
    u32 *ptr;
    u32 got;
    ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x1c), (u32)func_02039998, (u32)a, 0);
    *(u32 *)(a + 0x84) = (u32)ptr;
    if (*(u32 *)(a + 0x84) == 0) {
        return 0;
    }
    ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x24), (u32)func_0203998c, (u32)a, 0);
    *(u32 *)(a + 0x7c) = (u32)ptr;
    if (*(u32 *)(a + 0x7c) == 0) {
        return 0;
    }
    if (flag != 0 && *(u32 *)(a + 0x14) != 0) {
        ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x14), (u32)func_02039980, (u32)a, 0);
        *(u32 *)(a + 0x80) = (u32)ptr;
        if (*(u32 *)(a + 0x80) == 0) {
            return 0;
        }
    }
    if (func_02006d24(a + 0x30, *(u32 *)(a + 0x18), 0) == 0) {
        return 0;
    }
    got = func_02006d90(a + 0x30, *(u32 *)(a + 0x84), *(u32 *)(a + 0x1c));
    if (got != *(u32 *)(a + 0x1c)) {
        return 0;
    }
    if (func_02006d24(a + 0x30, *(u32 *)(a + 0x20), 0) == 0) {
        return 0;
    }
    got = func_02006d90(a + 0x30, *(u32 *)(a + 0x7c), *(u32 *)(a + 0x24));
    if (got != *(u32 *)(a + 0x24)) {
        return 0;
    }
    if (flag != 0 && *(u32 *)(a + 0x14) != 0) {
        if (func_02006d24(a + 0x30, *(u32 *)(a + 0x10), 0) == 0) {
            return 0;
        }
        got = func_02006d90(a + 0x30, *(u32 *)(a + 0x80), *(u32 *)(a + 0x14));
        if (got != *(u32 *)(a + 0x14)) {
            return 0;
        }
    }
    return 1;
}
