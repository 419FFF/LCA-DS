/* 11 functions from 0x02029854 to 0x0202A75C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 a, b, c, d; } Quad4;
typedef struct { u32 objs[89]; } ObjTable;
extern ObjTable data_0208ad4c;
void *memset(void *dst, int value, unsigned long size);
extern u8 data_0208acfc;
void func_0201980c(void *, int, int);
void func_0201ab78(void *);
double func_02016738(int);
double func_02015da0(double, double);
int func_0201633c(double);
extern u32 data_0208ad30[1];
extern u16 data_02075130;
extern u16 data_0208b288;
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
extern u32 data_0208ad20;  // output address at offset 0xad20  
extern u8 data_02048140;
s64 _s32_div_f(u16, u8);
extern u32 data_0208b280;  // flags address at offset 0xb280

extern signed char data_02045a9c;
extern u32 data_0208b290;

/* Literal pools */
extern u32 data_0208b28c;  // address to load from (offset 0x5ac)
extern u16 data_02075130;
extern u16 data_0208b288;

/* 
 * This function seems to handle some sort of ranking or selection
 * based on a list of items.
 */

void *func_0201a9cc(int);
u16 func_02033b70(void);
void func_02019a14(void *, void *);
void func_02029968(u8 *r5);

void func_02029854(void)
{
    extern void func_0202a75c(void);
    u8 *obj = func_0201a9cc(0);

    func_02019a14(obj, func_0202a75c);
    obj[0x138] = 4;
    __clear(&data_0208ad4c, sizeof(data_0208ad4c));
}

void func_020298b0(void)
{
    u16 i;
    u16 v = 8;
    u32 k = 0xa0;
    for (i = 0; i < 7; i++) {
        u8 *o = (u8 *)func_0201a9cc(0);
        *(u32 *)(o + 0x20) = v;
        *(u32 *)(o + 0x24) = k;
        o[0x128] = 0x0C;
        *(u32 *)(o + 0x70) = i;
        o[0x138] = 4;
        *(u32 *)(o + 0x50) = 0;
        *(u16 *)(o + 0x100) = func_02033b70();
        func_02019a14(o, func_02029968);
        func_0201980c(o, 0xBF, 0x1E);
        data_0208ad30[i] = (u32)o;
        v += 0x20;
    }
}

void func_02029968(u8 *r5) {
    u32 k;
    s32 s;
    k = *(u32 *)(r5 + 0x50);
    if (*(s32 *)(r5 + 0x70) >= data_02048140) {
        return;
    }
    if (*(u8 *)(r5 + 0x127) != 0) {
        func_0201980c(r5, 0xbb, 0x1e);
        *(u16 *)(r5 + 0x102) = (u32)(_s32_div_f(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) >> 32) << 8;
    }
    if (*(u8 *)(r5 + 0x132) != 0 && func_02033b70() < 0x20 && *(u32 *)(r5 + 0x50) != 3 && *(u32 *)(r5 + 0x50) >= 1) {
        func_0201980c(r5, 0xbc, 0x1e);
        *(u16 *)(r5 + 0x102) = 0;
        *(s32 *)(r5 + 0x50) = 3;
    }
    if (*(u8 *)(r5 + 0x132) != 0) {
        *(s32 *)(r5 + 0x50) = data_0208ad20;
        s = *(s32 *)(r5 + 0x50);
        switch (s) {
        case 0:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbb, 0x1e);
                *(u16 *)(r5 + 0x102) = (u32)(_s32_div_f(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) >> 32) << 8;
            }
            break;
        case 1:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbd, 0x1e);
                *(u16 *)(r5 + 0x102) = (u32)(_s32_div_f(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) >> 32) << 8;
            }
            break;
        case 2:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbe, 0x1e);
                *(u16 *)(r5 + 0x102) = (u32)(_s32_div_f(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) >> 32) << 8;
            }
            break;
        }
    }
    *(u16 *)(r5 + 0x100) += 1;
}

extern u8 data_02048140;
void func_02029b18(u8 f) {
    u16 i;
    u32 k = *(u32 *)((u8 *)data_0208ad30[0] + 0x50);
    u8 *o;
    if (f) {
        data_02048140 = 7;
        for (i = 0; i < 7; i++) {
            o = (u8 *)data_0208ad30[i];
            switch (k) {
            case 0:
                func_0201980c(o, 0xBB, 0x1E);
                *(u16 *)(o + 0x102) = (u32)(_s32_div_f(*(u16 *)(o + 0x100), o[0x12c]) >> 32) << 8;
                break;
            case 1:
                func_0201980c(o, 0xBD, 0x1E);
                *(u16 *)(o + 0x102) = (u32)(_s32_div_f(*(u16 *)(o + 0x100), o[0x12c]) >> 32) << 8;
                break;
            case 2:
                func_0201980c(o, 0xBE, 0x1E);
                *(u16 *)(o + 0x102) = (u32)(_s32_div_f(*(u16 *)(o + 0x100), o[0x12c]) >> 32) << 8;
                break;
            default:
                break;
            }
        }
    } else {
        data_02048140 = 2;
        for (i = 0; i < 7; i++) {
            o = (u8 *)data_0208ad30[i];
            if (*(s32 *)(o + 0x70) >= data_02048140) {
                func_0201980c(o, 0xBF, 0x1E);
            }
        }
    }
}

void func_02029c80(void) {
    u8 *a;
    u8 *b;
    u16 *w;
    extern double func_020166fc(int);
    extern double _dmul(double, double);
    extern int func_02016488(double);
    extern u32 data_0208ad20;
    a = *(u8 **)&data_0208b28c;
    data_0208ad20 = *(int *)(a + 0x2c) / 32;
    if (data_0208ad20 > 2) {
        data_0208ad20 = 2;
    }
    b = *(u8 **)&data_0208b288;
    if (*(u32 *)(b + 8) & 0x80) {
        b[0x12e] = 1;
        b = *(u8 **)&data_0208b288;
        *(u32 *)(b + 8) &= ~0x80;
    }
    b = *(u8 **)&data_0208b288;
    if (b[0x12e] != 0) {
        b[0x1a] = 4;
    }
    a = *(u8 **)&data_0208b28c;
    if (*(int *)(a + 0x2c) > 0x60) {
        *(int *)(a + 0x2c) = 0x60;
    }
    if (!(*(u32 *)(*(u8 **)&data_0208b288 + 0xc) & 0x40)) {
        a = *(u8 **)&data_0208b28c;
        if (*(int *)(a + 0x2c) > 0) {
            if ((*(u32 *)&data_0208b280 & 0x1f) == 0) {
                *(int *)(a + 0x2c) = *(int *)(a + 0x2c) - 1;
            }
        }
    }
    b = *(u8 **)&data_0208b288;
    w = (u16 *)b;
    if (w[0x16] != 0) {
        *(int *)(b + 0x48) = ((u8)((u32)w[0x16] >> 8) * ((s16 *)data_02046678)[w[0x17] & 0xff]) / 256;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2e) += 0x20;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2e) = *(u16 *)(b + 0x2e) & 0xff;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2c) = func_02016488(func_02015da0(_dmul(243.2, func_020166fc(*(u16 *)(b + 0x2c))), 256.0));
    } else {
        *(int *)(b + 0x48) = 0;
        b = *(u8 **)&data_0208b288;
        *(int *)(b + 0x44) = *(int *)(b + 0x48);
    }
}

#define sTimer (*(u32 **)&data_0208b28c)
#define sGame (*(u8 **)&data_0208b288)

void func_02029e20(u8 *r6) {
    extern void func_0202a474(void);
    extern void func_0202a27c(void);
    extern void func_02001204(int, int, int);
    extern void func_0202a154(void);
    extern u16 func_0202a5a8(u32);
    extern u8 data_0208ad00;
    extern u8 data_0208ad0c;
    u8 *o;
    u32 digit;
    u32 sec;
    u32 k;

    sec = (sTimer[1] / 60) % 60;
    k = sTimer[1] / 600;

    if (r6[0x127] != 0) {
        r6[0x133] = 1;
        *(u32 *)(r6 + 0x68) |= 0x300;
        *(u32 *)(r6 + 0x20) = 0xba;
        *(u32 *)(r6 + 0x24) = 0x14;
        r6[0x128] = 0xd;
        *(u8 **)(r6 + 0x9c) = func_0201a9cc(0);
        *(u32 *)(*(u8 **)(r6 + 0x9c) + 0x20) = 0xd2;
        *(u32 *)(*(u8 **)(r6 + 0x9c) + 0x24) = 0x14;
        o = *(u8 **)(r6 + 0x9c);
        o[0x138] |= 4;
        *(u8 *)(*(u8 **)(r6 + 0x9c) + 0x128) = 0xd;
        func_0201980c(*(u8 **)(r6 + 0x9c), 0x1d6, 0);
        o = func_0201a9cc(0);
        func_02019a14(o, (void *)func_0202a474);
        o[0x138] |= 4;
        o = func_0201a9cc(0);
        func_02019a14(o, (void *)func_0202a27c);
        o[0x138] |= 4;
    }

    if (*(u32 *)(sGame + 0xc) & 0x100) {
        *(s16 *)(r6 + 0x112) = 0x100 - ((s16 *)data_02046678)[*(u16 *)(r6 + 0x100) & 0xff] * 0x60 / 256;
        *(u16 *)(r6 + 0x100) += 0xc;
        if (*(u16 *)(r6 + 0x100) >= 0x80) {
            *(u16 *)(r6 + 0x100) = 0;
            *(u32 *)(sGame + 0xc) &= ~0x100;
        }
    } else {
        *(u16 *)(r6 + 0x112) = 0x100;
    }

    if (*(u16 *)(sGame + 0x30) == 0 && !(*(u32 *)(sGame + 0xc) & 0x8) && !(*(u32 *)(sGame + 0xc) & 0x10) &&
        (*(u32 *)(sGame + 0xc) & 0x200) && *(u32 *)(*(u8 **)&data_0208b290 + 0x190) == 0 &&
        !(*(u32 *)(sGame + 0x8) & 0x10)) {
        if (sTimer[1] != 0) {
            if (sGame[0x1a] == 5) {
                if (!(data_0208b280 & 1)) {
                    sTimer[1]--;
                    if (sTimer[1] == 0x12c || sTimer[1] == 0x64 || sTimer[1] == 5) {
                        func_02001204(2, 0x3f, 0);
                    }
                }
                if (sTimer[1] == 0) {
                    func_0202a154();
                }
            } else if (!(data_0208b280 & sGame[0x23])) {
                sTimer[1]--;
            }
        } else if (sGame[0x1a] == 5) {
            sGame[0xd9] = 4;
            *(u16 *)(sGame + 0xf0) = 0x78;
        } else {
            sGame[0x1a] = 2;
        }
    }

    digit = sec % 10;
    func_0201980c(r6, func_0202a5a8(digit), 0x40);
    data_0208ad00 = digit;
    data_0208ad0c = k;
}

typedef struct VoteState {
    u8 pad0[0xde];
    u8 wins[4];
    s8 winner;
    u8 padE3[5];
    u16 scores[4];
} VoteState;

#define VOTE (*(VoteState **)&data_0208b288)
#define PLAYER_COUNT (*(s16 *)&data_02075130)

void func_0202a154(void)
{
    u8 zeros = 0;
    s32 best = 0;
    u16 i;
    u16 j;

    for (i = 0; i < PLAYER_COUNT; i++) {
        if (VOTE->scores[i] == 0) {
            zeros++;
        }
    }

    VOTE->winner = -1;

    if (zeros != PLAYER_COUNT) {
        for (j = 0; j < PLAYER_COUNT; j++) {
            for (i = 0; i < PLAYER_COUNT; i++) {
                if (j != i && VOTE->scores[j] > VOTE->scores[i] && VOTE->scores[j] > best) {
                    best = VOTE->scores[j];
                    VOTE->winner = j;
                }
            }
        }
    }

    if (VOTE->winner != -1) {
        VOTE->wins[VOTE->winner]++;
    }
}

extern u32 data_0208b28c;
extern u32 data_0208ad0c;
void func_0202a27c(u8 *param_1)
{
    u32 time;

    time = *(u32 *)((*(u8 **)&data_0208b28c) + 4) / 600;
    if (param_1[0x127] != 0) {
        *(u32 *)(param_1 + 0x20) = 0xde;
        *(u32 *)(param_1 + 0x24) = 0x14;
        param_1[0x128] = 0xd;
        param_1[0x133] = 1;
        *(u32 *)(param_1 + 0x68) |= 0x300;
        *(u8 **)(param_1 + 0x9c) = (u8 *)func_0201a9cc(0);
        *(u32 *)(*(u8 **)(param_1 + 0x9c) + 0x20) = 0xe8;
        *(u32 *)(*(u8 **)(param_1 + 0x9c) + 0x24) = 0x14;
        (*(u8 **)(param_1 + 0x9c))[0x128] = 0xd;
        (*(u8 **)(param_1 + 0x9c))[0x138] |= 4;
        (*(u8 **)(param_1 + 0x9c))[0x133] = 1;
        *(u32 *)(*(u8 **)(param_1 + 0x9c) + 0x68) |= 0x300;
        *(u8 *)&data_0208ad0c = (u8)time;
    }
    if (*(u8 *)&data_0208ad0c != time) {
        *(u32 *)(param_1 + 0x70) = 1;
    }
    if (*(u32 *)(param_1 + 0x70) != 0) {
        *(s16 *)(param_1 + 0x112) = 0x100 - ((s16 *)&data_02046678)[*(u16 *)(param_1 + 0x100) & 0xff] * 0x80 / 256;
        *(u16 *)(param_1 + 0x100) += 0xc;
        if (*(u16 *)(param_1 + 0x100) >= 0x80) {
            *(u16 *)(param_1 + 0x100) = *(u32 *)(param_1 + 0x70) = 0;
        }
        *(s16 *)(*(u8 **)(param_1 + 0x9c) + 0x112) = *(s16 *)(param_1 + 0x112);
    } else {
        *(s16 *)(*(u8 **)(param_1 + 0x9c) + 0x112) = 0x100;
        *(s16 *)(param_1 + 0x112) = *(s16 *)(*(u8 **)(param_1 + 0x9c) + 0x112);
    }
    func_0201980c(param_1, time / 10 % 10 + 0x1d7, 0);
    func_0201980c(*(u8 **)(param_1 + 0x9c), time % 10 + 0x1d7, 0);
}

void func_0202a474(u8 *obj) {
    extern u8 data_0208ad00;
    extern void func_0201980c(void *, int, int);
    u32 t = (*(u32 **)&data_0208b28c)[1];
    u32 digit = (t / 60 % 60) % 10;

    if (obj[0x127] != 0) {
        obj[0x128] = 0xd;
        *(int *)(obj + 0x20) = 0xba;
        *(int *)(obj + 0x24) = 0x14;
        obj[0x133] = 1;
        *(u32 *)(obj + 0x68) |= 0x300;
    }
    if (data_0208ad00 != digit) {
        *(int *)(obj + 0x70) = 1;
    }
    if (*(int *)(obj + 0x70) != 0) {
        *(u16 *)(obj + 0x112) = 0x100 - ((((s16 *)data_02046678)[*(u16 *)(obj + 0x100) & 0xff] << 7) / 256);
        *(u16 *)(obj + 0x100) += 12;
        if (*(u16 *)(obj + 0x100) >= 0x80) {
            *(int *)(obj + 0x70) = 0;
            *(u16 *)(obj + 0x100) = *(int *)(obj + 0x70);
        }
    } else {
        *(u16 *)(obj + 0x112) = 0x100;
    }
    func_0201980c(obj, digit + 0x1cc, 0);
}

extern u32 data_0208ad1c;
extern void func_0202a65c();
u16 func_0202a5a8(u32 param_1)
{
  u8 *o;
  u32 idx;
  idx = (param_1 >> 1) & 0xff;
  if (param_1 == 9 && data_0208acfc == 0 && !(*(u32 *)(*(u8 **)&data_0208b288 + 0xc) & 0x10) && !(*(u32 *)(*(u8 **)&data_0208b288 + 0x8) & 0x10) && param_1 != data_0208ad1c) {
    o = func_0201a9cc(0);
    func_02019a14(o, func_0202a65c);
    o[0x138] |= 4;
    data_0208acfc = 1;
  }
  data_0208ad1c = param_1;
  return ((u16 *)&data_02045a9c)[idx];
}

void func_0202a65c(u8 *p) {
    s32 *q = (s32 *)p;
    u16 *cnt;
    u32 c;
    if (*(u8 *)(p + 0x127) != 0) {
        q[8] = 0xba;
        q[9] = 0x14;
        q[5] = q[8] << 8;
        q[6] = q[9] << 8;
        *(u8 *)(p + 0x128) = 0xd;
        q[11] = 0x200;
        q[12] -= 0x200;
        func_0201980c(p, 0x1cb, 0x40);
    }
    q[5] += q[11];
    q[6] += q[12];
    q[8] = q[5] >> 8;
    q[9] = q[6] >> 8;
    q[12] = func_0201633c(func_02015da0(func_02016738(q[12]), 51.2));
    cnt = (u16 *)(p + 0x100);
    c = *cnt;
    *cnt = c + 1;
    if (c >= 0x78) {
        func_0201ab78(p);
        data_0208acfc = 0;
    }
}
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
extern u32 data_0208ad20;  // output address at offset 0xad20
extern u32 data_0208b280;  // flags address at offset 0xb280
extern u16 data_02075130;  // item_count at offset 0x75130
extern u32 data_02046678[512];  // main data structure in .rodata
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
