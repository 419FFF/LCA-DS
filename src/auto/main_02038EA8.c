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

void func_02038ea8(void) {
    u8 *entry;
    int i;
    u8 *voice;

    func_0203af00(data_02090b14, 0x14);
    func_0203af00(data_02090b08, 0x14);
    for (i = 0, voice = data_02090ea0; i < 16; ++i) {
        voice[0x2c] = 0;
        voice[0x3c] = i;
        func_0203ae54(data_02090b08, voice);
        voice += 0x44;
    }
    for (i = 0, entry = data_02090b20; i < 32; ++i) {
        func_0203af00(entry, 0xc);
        func_0203af00(entry + 0xc, 0);
        *(u32 *)(entry + 0x18) = 1;
        entry += 0x1c;
    }
}
