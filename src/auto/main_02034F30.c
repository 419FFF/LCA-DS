/* 37 functions from 0x02034F30 to 0x02035BF0 (main), found by ds-decomp. */
#include "common.h"

extern void func_0200a7d0(void);
extern void func_02035a30(s32);
extern void func_02035a54(u32);
extern s32 func_0200b0f0(const void *);
extern s32 func_02034e7c(s32);
void func_02035038(u16 *param_1);
extern u16 data_0208e5ac;
extern u16 data_0208e5b0;
extern u8 data_0208e5e0[64];
extern u32 data_0208e5d4;
void func_02035338(u16 *param_1);
void func_02035440(int param_1);
extern u32 data_0208e5b8;
extern u8 data_0208e8c0[];
extern s32 func_0200c20c();
void func_0203561c(int param_1);
extern u8 data_0208e620[160];
extern u32 data_0208e5d8;
extern u32 data_0208e5c0;
extern u32 data_0208e5bc;
extern u32 data_0208e5d0;
extern u16 data_0208e5a8;
extern u16 data_0208e5b4;
extern u8 data_0208f0e0[5888];
extern s32 func_0200a55c(const void *, s32);
extern s32 func_020364f4(s32);
extern s32 data_020907f0[3];
s32 func_02034f30(void)
{
    s32 r;
    data_0208e5ac = 0;
    data_0208e5b0 = 0x65;
    func_02035a54(3);
    r = func_02034e7c(1);
    if (r == 0x18) {
        func_02035a30(0x18);
        func_02035a54(9);
        return 0;
    }
    if (r == 2) return 1;
    func_02035a30(r);
    func_02035a54(9);
    return 0;
}

u32 func_02034fc0(void) { return data_0208e5d4; }

extern unsigned short data_0208e5b4;
unsigned short func_02034fd0(void){return data_0208e5b4;}

void func_02034fe0(void) { func_0200a7d0(); }

void func_02034fec(u32 value) { *(u32 *)(data_0208e5e0 + 8) = value; }

void func_02034ffc(u16 *ptr) {
    if (*((u16*)((u8*)ptr + 2)) != 0) func_02035a54(10);
    else func_02035a54(0);
}

void func_02035038(u16 *param_1) {
    if (param_1[1] != 0) {
        func_02035a54(9);
        func_02035a30(param_1[1]);
        return;
    }
    func_02035a54(1);
}

s32 func_02035074(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200b0f0(&func_02035038);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

void func_020350b8(u16 param_1) {
    u32 val = *(u16 *)(param_1 + 2);
    if (val) {
        func_02035a30(val);
    } else {
        func_02035a54(1);
    }
}

s32 func_020350f0(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200abc0(func_020350b8, 0);
    if (r == 2) {
        return 1;
    }
    func_02035a30(r);
    func_02034a78();
    return 0;
}

void func_0203513c(u8 *param_1)
{
    u16 val = *((u16 *)(param_1 + 2));
    if (val != 0) {
        func_02035a30(val);
        func_0203495c();
        return;
    }
    if (func_020350f0() == 0) {
        func_02035a54(9);
    }
}

extern s32 func_0200b24c(const void *);
s32 func_0203518c(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200b24c(&func_0203513c);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

extern s32 func_0200c6cc(const void *, const void *);
extern s32 func_0200b5ec(const void *, u32, u32, const void *);
extern s32 func_0200aecc(const void *);
s32 func_020351d0(void) {
    s32 r;
    if (data_0208e5d4 != 6) return 0;
    func_02035a54(3);
    r = func_0200c638(func_02035338);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

void func_02035234(u16 param_1) {
    u32 val = *(u16 *)(param_1 + 2);
    if (val) {
        func_02035a30(val);
    } else {
        func_02035a54(1);
    }
}

extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);
s32 func_0203526c(void) {
    s32 result = func_0200ae84(func_02035234);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}


void func_020352a8(u16 *arg)
{
  u16 v = arg[1];
  if (v)
  {
    func_02035a30(v);
    func_02034a78();
    return;
  }
  if (func_0203526c() != 0)
  {
    return;
  }
  func_02034a78();
}

s32 func_020352f4(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200b24c(&func_020352a8);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

void func_02035338(u16 *param_1)
{
    if (param_1[1] != 0) {
        func_02035a30(param_1[1]);
        func_02034a78();
        return;
    }
    if (func_020352f4() == 0) {
        func_02034a78();
    }
}

s32 func_02035384(void) {
    s32 result = func_0200c638(func_02035338);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}

void func_020353c0(u16 *arg) {
    if (arg[1] == 0) return;
    func_02035a30(arg[1]);
    func_02035a54(9);
}

s32 func_020353f4(void) { s32 r; func_02035a54(6); r = func_0200c6cc(func_020353c0, data_0208e620); if (r == 2) return 1; func_02035a30(r); return 0; }

void func_02035440(int param_1) {
    u16 *p = (u16 *)param_1;
    if (p[1] != 0) {
        func_02035a30(p[1]);
        func_02035a54(9);
        return;
    }
    switch (p[2]) {
        case 10:
            if (data_0208e5b8 == 2) {
                if (data_0208e5d4 == 4) {
                    if (func_020353f4() != 0) return;
                    func_02035a54(9);
                    return;
                } else if (data_0208e5d4 == 6) {
                    return;
                }
            } else if (data_0208e5b8 == 4) {
                int r = func_0200c20c(data_0208e8c0, 13, 15, 12, 1);
                if (r != 0) {
                    func_02035a30(r);
                    func_02035a54(9);
                    return;
                }
                func_02035a54(5);
                return;
            }
            func_02035a54(4);
            break;
        case 11:
        case 12:
        case 13:
            break;
    }
}

s32 func_02035568(void) {
    s32 result;
    u32 value;
    if ((u32)(data_0208e5d4 - 4) <= 2) return 1;
    func_02035a54(4);
    value = data_0208e5d8;
    result = ((s32 (*)(const void *, u32, u32, u32, u32, u32))func_0200b5ec)(
        func_02035440, data_0208e5bc, (u16)data_0208e5c0, data_0208e5d0, (u16)value, 1);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}

void func_0203561c(int param_1)
{
    extern u16 data_0208e5b4;
    extern u32 data_0208e5cc;
    u16 uVar1;
    u16 uVar2;
    int iVar3;

    uVar2 = (u16)(1 << *(u16 *)(param_1 + 0x10));
    if (*(u16 *)(param_1 + 2) != 0) {
        func_02035a30(*(u16 *)(param_1 + 2));
        func_02035a54(9);
        return;
    }
    uVar1 = *(u16 *)(param_1 + 8);
    switch (uVar1) {
    case 0:
        iVar3 = func_02035568();
        if (iVar3 == 0) {
            func_02035a54(9);
        }
        return;
    case 7:
        if (data_0208e5cc != 0 && ((int (*)(void))data_0208e5cc)() == 0) {
            iVar3 = func_0200abc0(0, *(u16 *)(param_1 + 0x10));
            if (iVar3 == 2) {
                return;
            }
            func_02035a30(0);
            func_02035a54(9);
            return;
        }
        data_0208e5b4 = data_0208e5b4 | uVar2;
        return;
    case 9:
        data_0208e5b4 = data_0208e5b4 & ~uVar2;
        return;
    default:
        return;
    }
}

s32 func_02035780(void) {
    s32 result;
    if ((u32)(data_0208e5d4 - 4) <= 2) return 1;
    result = func_0200aecc(func_0203561c);
    if (result == 2) goto success;
    func_02035a30(result);
    return 0;
success:
    data_0208e5a8 = 0;
    data_0208e5b4 = 1;
    return 1;
}

void func_02035800(u16 *arg) {
    u16 v = arg[1];
    if (v) {
        func_02035a30(v);
        func_02035a54(9);
        return;
    }
    if (func_02035780()) {
        return;
    }
    func_02035a54(9);
}

s32 func_02035854(void) {
    s32 result;
    func_02035a54(3);
    result = func_0200afa0(func_02035800, data_0208e5e0);
    if (result == 2) return 1;
    func_02035a30(result);
    func_02035a54(9);
    return 0;
}

void func_020358a8(u16 *arg){u16 v=arg[1];if(v){func_02035a30(v);func_02035a54(10);return;}func_02035a54(1);}

extern s32 func_0200b198(const void *);
s32 func_020358e8(void) { 
    s32 result = func_0200b198(func_020358a8); 
    if (result == 2) return 1; 
    func_02035a30(result); 
    func_02035a54(10); 
    return 0;
}

void func_0203592c(u16 *arg) {
    u16 v = arg[1];
    if (v != 0) {
        func_02035a30(v);
        func_02035a54(10);
        return;
    }
    if (func_020358e8() != 0) {
        return;
    }
    func_02035a54(10);
}

extern s32 func_0200b1e0(const void *);
s32 func_02035980(void) { 
    s32 result = func_0200b1e0(func_0203592c); 
    if (result == 2) return 1; 
    func_02035a30(result); 
    func_02035a54(10); 
    return 0;
}

s32 func_020359c4(void) {
    s32 result;
    result = func_0200a55c(data_0208f0e0, 2);
    if (result != 0) {
        func_02035a30(result);
        return 0;
    }
    func_02035a54(3);
    result = func_02035980();
    if (result != 0) return 1;
    func_02035a54(10);
    return 0;
}

void func_02035a30(int param) { extern u32 data_0208e5d4; extern u32 data_0208e5c4; if ((u32)(data_0208e5d4-9)>1) data_0208e5c4=param; }

void func_02035a54(u32 x) { data_0208e5d4=x; }

s32 func_02035a64(s32 arg){s32 index=func_020364f4(arg+10);if(index==0)return 0;data_020907f0[index]=func_020365b0(index);return 1;}

extern u8 *data_02073100;
extern unsigned int * _L_02035bec;
void func_02035b54(u8 *text, s32 row) {
    s16 count = 0;
    s16 col;
    u8 *s = text + 1;
    u16 *buffer;
    u8 *p;
    if (*text != 0) {
        do {
            count++;
            if (count > 12) break;
        } while (*s++ != 0);
    }
    col = 16 - (count >> 1);
    if (*text == 0) return;
    buffer = (u16 *)data_02073100;
    p = text;
    do {
        buffer[col + row * 32] = *p + 0x40 | 0xe000;
        col++;
    } while (*++p != 0);
}

extern u8 data_0208f0e0[5888];
extern u32 data_0208e5c4;
extern s32 func_0200a55c(const void *, s32);
extern s32 func_020364f4(s32);
extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);
extern u16 *data_0208b2a4;
extern u16 data_0208e5cc;
extern u16 data_0208e5b4;
extern unsigned int * _L_02035bec;
extern u16 data_0208e5b4;
extern u16 data_0208e5cc;
