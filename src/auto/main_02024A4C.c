/* 17 functions from 0x02023CC4 to 0x02024C90 (main), found by ds-decomp. */
#include "common.h"
extern u8 data_0208b554[];
extern u32 data_02047d68[];
extern u32 data_02047a60[];
extern u32 data_02047d14[];
extern u32 data_02047d50[];
extern u32 data_02078dc8;
extern u32 data_02047da4[];
extern u32 data_02047d58[];
extern u32 data_0208b280;
extern unsigned int data_02079950;
extern unsigned int data_02047edc;
extern unsigned int data_0207994c;
extern unsigned int _L_02024b18;
extern unsigned int _L_02024b1c;
extern unsigned int _L_02024b10;
extern u16 _L_02024508;
extern u16 *_L_0202450c;
extern unsigned int data_02047edc;
extern unsigned int data_02047ec8;
extern unsigned int data_0208b284;
extern unsigned int data_02047e9c;
extern unsigned int data_02047ea4;
extern unsigned int data_02047a60[];
extern unsigned int data_020477b4;
extern unsigned int data_0208b288;
extern unsigned int data_0208b314;
extern unsigned int data_02073100;
extern unsigned int data_02078dc8;
extern unsigned int data_02045c34;
extern unsigned int data_02045bf4;
extern unsigned int data_02047a74;
extern unsigned char data_0207992c[32];
extern unsigned int data_02047a38[];
u32 func_02026bc4(u32, u32);
u16 func_020012c0(u32);
void func_0203309c(void);
void func_02000fb4(int);
void func_02001204(u32, u32, u32);
void func_0203f70c(void);
void func_0201a744(void);
void func_0201a220(void);
void func_02019a1c(void);
void func_020013c4(void);
void func_020011cc(void);
void func_0202f424(void);
s32 func_02032f14(s32, s32);
void func_020010c0(int);
void func_0201ac90(void);
void func_02026900(u32);
void func_02026828(u32);
void func_0203ef0c(int);
void func_0203ee30(void);
void func_020013e8(int, u32, int);
void func_02000fb4(int);
extern u16 data_0208b26c;
s32 func_0203ed94(u32, s32);
void func_02032d7c(u32);
void func_02024138(void);
void func_02024170(int, int);

extern unsigned int * _L_02024ba0;
extern unsigned int * _L_02024b9c;
extern u16 _L_02024ba4;
extern u16 _L_02024414;
extern u16 _L_02024410;
extern u8 _L_0202440c;

void func_0203f70c(void);
void func_020010c0(int);
void func_020013c4(void);
void func_0201ac90(void);
void func_02025e04(void);
u32 func_02026bdc(u32);
void func_0202645c(u32, int, int);
void func_02026900(u32);
void func_02026828(u32);
void func_020243b0(void);
void func_0203ef0c(int);
void func_0203ee30(void);
void func_020013e8(int, u32, int);
void func_020254c8(void);
void func_0201a744(void);
void func_0201a220(void);
void func_02019a1c(void);
void func_02000fb4(int);
void func_0203f3d4(void);

typedef struct { u8 frame[30]; } AnimFrames;
static inline AnimFrames AnimFrames_Zero(void)
{
    AnimFrames zero = {0};
    return zero;
}

extern unsigned int data_02075124;
typedef struct { int u0, u4, a8, aC, a10, a14, a18, a1C, a20, a24; } PadState;
extern PadState *data_0208b28c;
extern u16 data_0208b26c;

extern u16 data_0208aed0[12];
extern u32 data_0208b288;
extern u8 data_0208b258;
extern u16 data_02078df0;
extern u16 data_02078dd4;
extern u8 data_02047eb0;
extern u32 data_02079950;
void func_020291e4(void);

extern u32 data_02047c50[4];
extern u8 data_0207992c[32];
extern u32 data_0208b294;
extern u32 data_0208b290;
void func_02001204(u32 a, u32 b, u32 c);

void func_02024a4c(void)
{
    func_02001364();
    func_02024748(2);
    func_020010c0(2);
    func_020013e8(0xc0, (unsigned int)&data_0208b314, 0x80);
    func_020013e8(0, *(unsigned int *)&data_02073100, 0x800);
    *(unsigned char *)&data_02078dc8 = 1;
    func_020011cc();
    func_02026828(data_02047a38[*(unsigned char *)(*(unsigned int *)&data_0208b288 + 0x128)]);
    func_020345d0(*(unsigned int *)(*(unsigned int *)&data_0208b288 + 0x16c), (void *)&data_02045bf4);
    __clear(data_0207992c, 30);
    *(unsigned char *)&data_0207994c = 0;
    func_020011cc();
    func_02000fb4(2);
}
