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

extern u8 data_02090ea0[];
extern u8 data_02090b38[];
extern u8 data_02090b14[];
extern u8 data_02090b08[];
extern u8 data_020912e0[];

void *func_02038784(void);
void *func_0203a060();
int func_0203a198();
void func_0203ae54();

extern s16 data_0203fd20[];
u32 func_020053fc(void);
int func_02004d6c(u32);
void func_02004b74(u32, int);
void func_020387e0(void *);
void func_0203ac30(void *);
int func_0203ac50(void *);
int func_0203ac18(void *);

void func_02038d64(void) {
    u8 *cur;
    u8 *next;
    u32 mask;
    s32 vol;

    mask = func_020053fc();
    cur = (u8 *)func_0203acf0(data_02090b14, 0);
    if (cur == 0) return;
    do {
        next = (u8 *)func_0203acf0(data_02090b14, (int)cur);
        if (cur[0x2d] == 0) {
            if (func_02004d6c(*(u32 *)(cur + 0x30)) != 0) cur[0x2d] = 1;
        }
        if (cur[0x2d] != 0 && (mask & (1 << cur[0x3c])) == 0) {
            func_020387e0(cur);
        } else {
            s16 a, b, c;
            func_0203ac30(cur + 0x1c);
            a = data_0203fd20[cur[0x41]];
            b = data_0203fd20[cur[0x40]];
            c = data_0203fd20[func_0203ac50(cur + 0x1c) >> 8];
            vol = c + (b + a);
            if (vol < -723) vol = -723;
            else if (vol > 0) vol = 0;
            if (vol != *(s16 *)(cur + 0x3e)) {
                func_02004b74(cur[0x3c], vol);
                *(s16 *)(cur + 0x3e) = vol;
            }
            if (cur[0x2c] == 2 && func_0203ac18(cur + 0x1c) != 0) func_020388ec(cur);
        }
        cur = next;
    } while (cur != 0);
}
