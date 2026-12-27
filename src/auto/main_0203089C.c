/* 7 functions from 0x020301E8 to 0x020.word 0xc
.data_0208b954_0 = data_0208b954[0]
.data_0208b954_1 = data_0208b954[1]
160 (main), found by ds-decomp. */
#include "common.h"
typedef struct { int x, y, z; } V020304fc;
extern u8 data_02046678[512];
extern u32 data_0204814c;
extern u8 data_0208b288[4];
extern u8 data_0208b954[1024];
extern double func_020166fc(u32 x);
extern u16 data_02075130;
extern u8 *data_0208b294[4];
extern int func_02012624(int x);

extern u8 *data_02078e18;
extern u32 data_0208b280;
extern u16 data_0208b264;
extern u8 data_0208aeb0;
extern u8 data_0208b290[4];
extern void func_0201980c(u8 *p, int a, int b);
extern void func_0203072c(V020304fc *out, u8 *obj);
extern u8 data_02045bd4[32];
extern u8 data_02045d54[512];
extern u8 data_020437b8[8512];
extern u8 data_02045c34[64];
extern u8 data_020402b8[1280];
extern u8 *data_02078e20;
extern u8 data_02048150[];
extern u8 data_0204815c[];
extern u8 data_0208af04;
extern u8 data_0208aef8;
extern u8 data_0208af08;
extern u16 data_0208af3c;
extern s32 data_0208af68;
extern u16 data_0208af38;
extern u8 data_0208aeec;
extern u8 data_0208af00;
extern u8 data_0208aefc;
extern u16 data_0208af44;
extern s16 data_0208af40;
extern u8 data_0208af0c;
extern u16 data_0208af50;
extern u16 data_0208af34;
extern u16 data_0208af48;
extern u8 data_0208af10;
extern u8 data_0208aef0;
extern s16 data_0208af58;
extern u8 *data_0208af70;
extern u8 *data_0208af74;
extern void func_02031fdc(void);
extern void func_020317e8(void);
extern void func_0203f4e8(void);
extern u16 data_0208af20;
extern volatile u8 data_0208aee8;
extern u8 data_0208af14;
extern u8 data_0208aef4;
extern u32 data_0208b284;
extern u16 data_0208b26c;
extern u32 data_0208af64;
extern u16 data_0208af5c;

extern u8 data_02045f64[20];
extern u8 *data_0208b288_ptr;

typedef struct {
    V020304fc pos;
    u8 unk_0c[8];
    V020304fc unk_14;
    V020304fc unk_20;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u8 unk_38[0x2c];
    u32 flags;
    u8 unk_68[0x68];
    u32 unk_d0;
    u8 unk_d4[0x2e];
    u16 unk_102;
    u8 unk_104[2];
    u16 playerIndex;
    u8 unk_108[2];
    u16 unk_10a;
    u8 unk_10c[0xc];
    s16 unk_118;
    s16 respawnTimer;
    u8 unk_11c[9];
    u8 unk_125;
    u8 unk_126[0xa];
    u8 unk_130;
    u8 unk_131[0xc];
    u8 character;
} Player0203089c;

typedef struct {
    u8 unk_00[0x1a];
    u8 mode;
    u8 unk_1b[0xd7];
    u16 respawnTimers[4];
} Game0203089c;

#define GAME_0203089C (*(Game0203089c **)&data_0208b288)

u32 func_0203089c(Player0203089c *p)
{
    if (GAME_0203089C->mode != 5) {
        return 0;
    }
    if (p->unk_118 <= 0 && (p->flags & 0x80)) {
        p->unk_118 = 1;
    }
    if (p->unk_118 <= 0) {
        if (p->flags & 0x100) {
            p->flags &= ~0x100;
        }
        if (p->unk_10a != 0) {
            **(u32 **)&data_0208b290 = 0;
            p->unk_10a = **(u32 **)&data_0208b290;
        }
        p->respawnTimer = 0x5a;
        p->unk_34 = 0;
        p->unk_30 = p->unk_34;
        p->unk_2c = p->unk_30;
        p->unk_125 = 0;
        p->unk_118 = 1;
        p->unk_130 = 0;
        if (p->flags & 2) {
            p->unk_d0 = 0;
        } else {
            p->unk_102 = 0;
            switch (p->character) {
            case 0:
                func_0201980c((u8 *)p, 4, 0x1e);
                break;
            case 1:
                func_0201980c((u8 *)p, 0x17, 0x1e);
                break;
            case 2:
                func_0201980c((u8 *)p, 0x52, 0x1e);
                break;
            case 3:
                func_0201980c((u8 *)p, 0x1b9, 0x1e);
                break;
            case 4:
                func_0201980c((u8 *)p, 0x1ba, 0x1e);
                break;
            }
        }
        p->flags |= 0x1000;
    }
    if ((p->flags & 0x1000) || (p->flags & 0x80)) {
        if (p->respawnTimer != 0) {
            p->respawnTimer--;
            if (p->respawnTimer == 0) {
                V020304fc v;

                p->unk_125 = 1;
                func_0203072c(&v, (u8 *)p);
                p->pos = v;
                p->unk_14 = p->pos;
                p->unk_20 = p->unk_14;
                p->flags |= 0x80;
                p->flags &= ~0x1000;
                GAME_0203089C->respawnTimers[p->playerIndex] = 0x96;
            }
        } else if (GAME_0203089C->respawnTimers[p->playerIndex] != 0) {
            GAME_0203089C->respawnTimers[p->playerIndex]--;
            if (GAME_0203089C->respawnTimers[p->playerIndex] == 0) {
                p->flags &= ~0x1082;
                p->unk_118 = 1;
            }
        }
        if (p->flags & 0x1000) {
            return 1;
        }
    }
    return 0;
}

void func_02030b50(void)
{
    u8 *r;
    u8 *p;
    u32 i;
    u16 *a;
    u16 *b;

    if (*(u32 *)(*(u8 **)&data_0208b288 + 0xc) & 0x20) {
        p = data_02078e20;
        func_020013d0(3, data_02045bd4, 0x5000000, 0x20);
        func_020013d0(3, data_02045d54, 0x5000200, 0x200);
        func_020013d0(3, data_020437b8, 0x6004000, 0x2140);
        *(u16 *)0x4000010 = 0;
        *(u16 *)0x4000012 = 0;
        func_02004588(*(u8 **)(*(u8 **)&data_0208b288 + 0x168), 0x6008000, 0x800);
        func_02004588(data_02045c34, 0x50001c0, 0x40);
        func_02004588(data_020402b8, *(u32 *)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x16] * 0x34 + 0x74) + 2, 0x500);
        func_02004588(data_020402b8, *(u32 *)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x17] * 0x34 + 0x74) + 2, 0x500);
        a = *(u16 **)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x16] * 0x34 + 0x74);
        b = *(u16 **)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x17] * 0x34 + 0x74);
        for (i = 0; i < 0x18; i++) {
            *a = 0;
            a += 0x1f;
            *b = 0;
            b += 0x1f;
            *a++ = 0;
            *b++ = 0;
        }
        for (; p != 0; p = *(u8 **)(p + 0x98)) {
            if (!(p[0x138] & 4) && p[0x12b] != 0) {
                func_0201ae98(p);
            }
        }
        func_02032464();
        func_02029b18(1);
        data_0208af68 = 0;
        data_0208af38 = 0;
        data_0208aeec = 0;
        data_0208af00 = 0;
        data_0208aefc = 0;
        data_0208af44 = 0;
        data_0208af40 = 0;
        data_0208af0c = 0;
        data_0208af50 = 0;
        data_0208af34 = 0;
        data_0208af48 = *(volatile u16 *)&data_0208af3c = *(volatile u8 *)&data_0208af08 = *(volatile u8 *)&data_0208aef8 = *(volatile u8 *)&data_0208af04 = 0;
        data_0208af10 = 1;
        data_0208aef0 = 0x10;
        data_0208af58 = -1;
        func_02019a14(data_0208af70 = (u8 *)func_02032c1c(0x80, 0x74, 6, 0, 0), func_02031fdc);
        *(u32 *)(data_0208af70 + 0xd0) = 0;
        data_0208af74 = (u8 *)func_0201a9cc(0);
        data_0208af74[0x138] = 4;
        func_020320b4();
        r = (u8 *)func_02032c1c(-32, 0x74, 4, *(u16 *)(*(u8 **)&data_0208b288 + 0x15e), data_0208af48++);
        func_02019a14(r, func_020317e8);
        data_0208af20 = r[0x12c];
        data_0208aee8 = 1;
        data_0208af14 = 0;
        data_0208aef4 = 0;
        data_0208af48++;
        *(u32 *)(*(u8 **)&data_0208b288 + 0xc) &= ~0x20;
        func_02026828(data_02048150);
        func_02000fb4(3);
        data_0208b284 = (u32)func_0203f4e8;
    }
    if (data_0208aee8 != 0) {
        if (**(u16 **)&data_0208b288 < 5) {
            (**(u16 **)&data_0208b288)++;
        }
        func_02012a1c(data_0208b954, data_0204815c, func_02034624(2));
        func_02033fac(data_0208b954, -1, 8, 14, 0);
        if (data_0208b26c & 1) {
            if ((*(u8 **)&data_0208b288)[0x11] != 0) {
                func_020012c0(3);
            }
            data_0208aee8 = 0;
        }
    } else if (data_0208aefc == 0) {
        if (**(u16 **)&data_0208b288 != 0) {
            (**(u16 **)&data_0208b288)--;
        }
        func_02032170();
        data_0208af68 += 0x5a5;
        if (data_0208af68 >= 0x8000 && data_0208af48 < data_0208af20) {
            func_02019a14(data_0208af64 = func_02032c1c(0, 0x74, 4, *(u16 *)(*(u8 **)&data_0208b288 + 0x15e), data_0208af48++), func_020317e8);
            data_0208af3c = 0;
        }
        data_0208af68 &= 0x7fff;
        data_0208af08 = data_0208af68 >> 8;
        data_0208af3c++;
        data_0208af04++;
        data_0208af04 &= 0xff;
        data_0208af5c = _s32_div_f(data_0208af50 << 8, data_0208af34) * 5 / 256;
    }
    func_0201a744();
    func_0201a220();
    func_02019a1c();
    if (data_0208aefc != 0) {
        *(u32 *)(*(u8 **)&data_0208b288 + 0xc) |= 0x40;
        if (**(u16 **)&data_0208b288 < 5) {
            (**(u16 **)&data_0208b288)++;
        }
        func_020312c4();
        func_02031160();
    }
    data_0208aeec = data_0208af40;
}

