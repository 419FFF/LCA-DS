/* 25 functions from 0x02009910 to 0x0200A8A4 (main), found by ds-decomp. */
#include "common.h"
typedef struct {
    u8 pad_00[0x18];
    u32 pos;
    u32 dst;
    u32 rem;
} Func02009d48State;
extern u32 data_02077380[];
extern u32 data_02077bac;
extern u16 data_02077ba8;
extern u16 data_02077bb0;
extern int func_0200311c();
extern int func_02003530();
extern int func_02004338();
extern int func_020031cc();
extern u32 data_02077980[];
void func_02009cc4(void);
void func_02009bcc(void);
void func_02009c24(u32, u32);
void func_02004294(u32);
void func_020022b4(u32);
void func_02002280(u32);
void func_020046c0(u32, u32, u32, u32);
extern u16 data_02009e8c;
extern u32 data_02077ba4;
extern u32 data_02077ba0;
extern u8 data_02077bec[];
extern u8 data_02077c00[];
extern u8 data_02077c10[];

extern u32 func_02003ffc(void);
extern void func_02002a04(void *);
extern void func_020029d0(void *);
extern void func_02004010(u32);
static inline void ClearFlags02009cc4(u32 *flags, u32 mask)
{
    *flags &= ~mask;
}

extern u8 data_02077bc4[];
extern u8 data_02077c40[];
extern int func_02005830();
extern void func_0200438c();
extern void func_0200ab18();
extern void func_02003278();
extern void func_02009f60(u32 unused, u16 *ev, int flag);

extern u16 data_02077ba8;
/* 
 * data_02077bb0: 20-byte .bss structure used for string/data pointer operations
 */
struct {
    char field_0[0x14];   /* 20 bytes of .bss space */
} s_data_02077bb0;

/* 
 * data_02077bac: 4-byte .bss structure (character pointer)
 */
char s_data_02077bac[4];
extern u16 data_02077bb0;
extern u32 data_02077bac;

u32 func_02003cf0(void);
u32 func_02003ffc(void);
void func_0200354c(u32, u32);
void func_02003574(u32, u32);
void func_02002368(u32, void (*)(void));
void func_020022fc(u32);
void func_02003568(void);
void func_02004010(u32);
void func_02009b58(void);
extern void func_01ff8000(void);

void func_02009b58(void) {
	func_02004294(data_02077380[9]); 
	data_02077380[6]+=0x200; 
	data_02077380[7]+=0x200; 
	data_02077380[8]-=0x200;
	if(data_02077380[8]==0) { func_020022b4(0x80000); func_02002280(0x80000); func_02009cc4(); } else func_02009bcc();
}

static void func_02009bcc(void) {
    u8 *base = (u8 *)data_02077380;
    u32 v;
    func_020046c0(*(u32 *)(base + 0x24), 0x4100010, *(u32 *)(base + 0x1c), 0x200);
    v = *(u32 *)(base + 0x18);
    func_02009c24((v >> 8) | 0xb7000000, v << 0x18);
    *(u32 *)0x040001a4 = data_02077980[1];
}

void func_02009c24(unsigned int a,unsigned int b) {
	while ((*(volatile u32 *)0x040001a4 & 0x80000000)!=0) {}
	*(volatile u8 *)0x040001a1=0xc0;
	*(volatile u8 *)0x040001a8=(u8)(a>>24);
	*(volatile u8 *)0x040001a9=(u8)(a>>16);
	*(volatile u8 *)0x040001aa=(u8)(a>>8);
	*(volatile u8 *)0x040001ab=(u8)a;
	*(volatile u8 *)0x040001ac=(u8)(b>>24);
	*(volatile u8 *)0x040001ad=(u8)(b>>16);
	*(volatile u8 *)0x040001ae=(u8)(b>>8);
	*(volatile u8 *)0x040001af=(u8)b;
}

void func_02009cc4(void)
{
    u8 *base = (u8 *)data_02077380;
    void (*callback)(u32) = *(void (**)(u32))(base + 0x28);
    u32 arg = *(u32 *)(base + 0x2c);
    u32 saved;

    **(u32 **)base = 0;
    saved = func_02003ffc();
    *(u32 *)(u32)(u64)(u32)(base + 0x34) &= ~0xc;
    func_02002a04(base + 0xd4);
    if (*(u32 *)(base + 0x34) & 0x10) {
        func_020029d0(base + 0x3c);
    }
    func_02004010(saved);
    if (callback != 0) {
        callback(arg);
    }
}

int func_02009d48(void *param)
{
    Func02009d48State *s = (Func02009d48State *) data_02077380;
    u32 base;
    u32 offset;
    u32 count;

    base = s->pos & ~0x1FF;
    if (base == *((u32 *) ((u8 *) param + 8)))
    {
        offset = *(volatile u32 *)&s->pos - base;
        count = 0x200 - offset;
        if (count > s->rem)
        {
            count = s->rem;
        }
        func_02004588((u8 *) param + 0x20 + offset, s->dst, count);
        *(u32 *)(s32)(s64)(s32)&s->pos += count;
        *(u32 *)(s32)(s64)(s32)&s->dst += count;
        *(u32 *)(s32)(s64)(s32)&s->rem -= count;
    }
    return s->rem != 0;
}

void func_02009dec(u32 a, u32 b) {
    u32 status;
    status=func_0200577c(14,a,0);
    if(status) {
        do {
            WaitByLoop(b);
            status=func_0200577c(14,a,0);
        } while(status);
    }
}

u32 func_02009a10(u32 *param_1)
{
    u32 *g = data_02077380;
    u32 size;
    u32 useDma = 0;
    u32 sectorOk = 0;
    u32 memOk = 0;
    u32 aligned = 0;
    u32 start = g[7];

    if ((start & 3) == 0 && g[9] <= 3) {
        aligned = 1;
        do {
        } while (sectorOk);
    }
    if (aligned) {
        u32 dtcm;
        u32 inTcm;
        u32 end;
        u32 inItcm;
        size = g[8];
        dtcm = func_02003cf0();
        inTcm = 1;
        end = start + size;
        inItcm = 0;
        if (end > (u32)func_01ff8000 && start < 0x2000000) {
            inItcm = inTcm;
            do {
            } while (sectorOk);
        }
        if (!inItcm && !(dtcm < end && dtcm + 0x4000 > start)) {
            inTcm = 0;
        }
        if (!inTcm) memOk = 1;
    }
    if (memOk && ((g[6] | g[8]) & 0x1ff) == 0) sectorOk = 1;
    if (sectorOk && g[8] != 0) useDma = 1;

    param_1[1] = (*(volatile u32 *)0x27ffe60 & ~0x7000000) | 0xa1000000;
    if (useDma) {
        u32 irq = func_02003ffc();
        func_0200354c(g[7], g[8]);
        func_02003574(g[7], g[8]);
        func_02002368(0x80000, func_02009b58);
        func_02002280(0x80000);
        func_020022fc(0x80000);
        func_02003568();
        func_02004010(irq);
        func_02009bcc();
    }
    return useDma;
}
