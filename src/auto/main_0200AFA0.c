/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g);
extern void func_0200bc30(void);

void func_0200b2d8(int param_1, int param_2, int param_3, u16 param_4, u16 param_5, u16 param_6) {
    func_0200b314(param_1, 0, param_2, param_3, param_4, param_5, param_6);
}

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g) {
    u16 cap;
    int ok;
    int r = 1;
    u8 *p;
    int rc;
    p = (u8 *)func_0200a3a4();
    rc = func_0200a284(2, 9, 10);
    if (rc != 0) { return rc; }
    func_02003514(*(u8 **)(p + 4) + 0x18e, 2);
    cap = *(u16 *)(*(u8 **)(p + 4) + 0x18e);
    func_02003514(*(u8 **)(p + 4) + 0x184, 2);
    ok = (*(u16 *)(*(u8 **)(p + 4) + 0x184) == 0);
    if (ok == 1) {
        func_02003514(*(u8 **)(p + 4) + 0x17e, 2);
        r = *(u16 *)(*(u8 **)(p + 4) + 0x17e);
        func_02003514(*(u8 **)(p + 4) + 0x86, 2);
    }
    if (c == 0) { return 6; }
    if (r == 0) { return 7; }
    func_02003514(*(u8 **)(p + 4) + 0x50, 2);
    if (c == *(int *)(*(u8 **)(p + 4) + 0x50)) { return 6; }
    if (d + (ok ? 4 : 2) > cap) { return 6; }
    if (d == 0) { return 6; }
    func_02003530(c, d);
    rc = func_0200a3b4(0xf, 7, c, d, e, f, g, a, b);
    if (rc == 0) { rc = 2; }
    return rc;
}

int func_0200b4b4(int a, int b, unsigned int c, int d, unsigned short e, unsigned short f, unsigned short g, int h, int i, int j, int k) {
    extern int *func_0200a3a4(void);
    extern int func_0200a284(int, int, int);
    extern void func_02003514(void *, int);
    extern int func_0200a9a8(void);
    extern int func_0200aa94(void);
    extern void func_0200a4d0(int, int);
    extern int func_0200a3b4(int, int, int, int, int, int, int, int, int, int, int, int);
    int *p = func_0200a3a4();
    int rc;

    rc = func_0200a284(2, 7, 8);
    if (rc != 0) {
        return rc;
    }
    func_02003514((void *)(p[1] + 0x10), 4);
    if (*(int *)(p[1] + 0x10) == 1) {
        return 3;
    }
    if ((int)c < func_0200a9a8()) return 6;
    if (c & 0x3f) return 6;
    if (e < func_0200aa94()) return 6;
    if (e & 0x1f) return 6;
    func_0200a4d0(0xe, a);
    rc = func_0200a3b4(0xe, 0xa, b, c >> 1, d, e, f, g, h, i, j, k);
    if (rc == 0) {
        rc = 2;
    }
    return rc;
}

s32 func_0200afa0(s32 param_1, u8 *p) {
    s32 result;
    u32 a;
    result = func_0200a284(1, 2);
    if (result != 0) {
        return result;
    }
    if (p == 0) {
        return 6;
    }
    if (*(u16 *)(p + 4) != 0) {
        if (*(u32 *)p == 0) {
            return 6;
        }
    }
    a = *(u16 *)(p + 0x14);
    if (*(u16 *)(p + 0x34) + (a != 0 ? 0x2a : 0) > 0x200 ||
        *(u16 *)(p + 0x36) + (a != 0 ? 6 : 0) > 0x200) {
        return 6;
    }
    func_0200af14((s32)p);
    func_0200a4d0(7, param_1);
    func_02003530((s32)p, 0x40);
    if (*(u16 *)(p + 4) != 0) {
        func_02003530(*(u32 *)p, *(u16 *)(p + 4));
    }
    result = func_0200a3b4(7, 1, (s32)p);
    if (result == 0) {
        result = 2;
    }
    return result;
}

int func_0200b0f0(int param_1, int param_2) {
    extern int func_0200a32c(int);
    s32 iVar1;
    
    iVar1 = func_0200a32c(param_1);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(1, param_1);
    iVar1 = func_0200a3b4(1, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b130(int param_1, int param_2, int param_3) {
    s32 iVar1;
    s32 *p;

    iVar1 = func_0200a55c(param_1, param_3);
    if (iVar1 != 0) {
        return iVar1;
    }
    func_0200a4d0(0, param_2);
    p = (s32 *)func_0200a3a4();
    iVar1 = func_0200a3b4(0, 3, p[0], p[1], p[4]);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b198(int param_1)
{
    s32 iVar1;
    code *UNRECOVERED_JUMPTABLE_00;

    iVar1 = func_0200a284(1, 1);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(5, param_1);
    iVar1 = func_0200a3b4(5, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b1e0(int param_1) {
    s32 iVar1;
    s32 *p;

    iVar1 = func_0200a284(1, 0);
    if (iVar1 != 0) {
        return iVar1;
    }
    func_0200a4d0(3, param_1);
    p = (s32 *)func_0200a3a4();
    iVar1 = func_0200a3b4(3, 3, p[0], p[1], p[4]);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

s32 func_0200b24c(s32 arg) {
    s32 *obj;
    s32 r;
    obj = (s32 *)func_0200a3a4(arg);
    r = func_0200a284(2, 9, 10);
    if (r != 0) {
        return r;
    }
    func_02003514(((s32 *)obj[1]) + 4, 4);
    if (((s32 *)obj[1])[4] == 0) {
        return 3;
    }
    func_0200a4d0(0x10, arg);
    r = func_0200a3b4(0x10, 0);
    if (r == 0) {
        return 2;
    }
    return r;
}

int func_0200b0a8(int param_1, int param_2) {
    s32 iVar1;
    
    iVar1 = func_0200a284(1, 2);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(2, param_1);
    iVar1 = func_0200a3b4(2, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}
