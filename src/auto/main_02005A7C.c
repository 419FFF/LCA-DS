/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];
u32 func_02005a7c(u8 *p) {
    u8 buf[0x40];
    u32 v;
    u32 r4;
    u16 r5;
    u32 i;
    u32 n;

    func_020071f4(buf);
    v = *(u32 *)(p + 0x8);
    *(u32 *)(p + 0x8) = v;
    if (*(u32 *)(p + 0xc) & 0x20) {
        r5 = *(u16 *)(p + 0x20);
        r4 = 0x10000;
    } else {
        r4 = *(s16 *)(p + 0x1c);
        if (*(u16 *)(p + 0x34) == 0) {
            r5 = *(u16 *)(p + 0x36);
        }
    }
    if (r5 == 0) {
        *(u16 *)(p + 0x2c) = 0;
        return 1;
    }
    return 0;
}

u32 func_02005e3c(u8 *param_1)
{
    int iVar7 = *(int *)(param_1 + 0x3c);
    u8 *pcVar12 = *(u8 **)(param_1 + 0x38);
    u32 uStack_b8, uStack_b4, uStack_b0;
    int iStack_ac, iStack_a8;
    u8 auStack_a4[128];
    u8 cVar1, cVar5;
    int iVar2, iVar4, iVar10, iVar11;

    func_020063d8(param_1, 2);
    cVar5 = *pcVar12;
    if (cVar5 != 0) {
        iVar10 = 0;
        iVar11 = iVar10;
        do {
            while (1) {
                cVar1 = pcVar12[iVar11];
                iVar2 = iVar10;
                if (cVar1 != 0 && cVar1 != '/' && cVar1 != '\\') iVar2 = 1;
                if (iVar2 == 0) break;
                iVar11++;
            }
            if (cVar1 != 0 || (iVar2 = 0, iVar7 != 0)) iVar2 = 1;
            if (iVar11 == 0) {
                return 1;
            }
            if (cVar5 == '.' && iVar11 == 1) {
                pcVar12 = pcVar12 + 1;
            } else if (cVar5 == '.' && iVar11 == 2 && pcVar12[1] == '.') {
                if (*(short *)(param_1 + 0x20) != 0) {
                    func_020062d8(param_1, *(u32 *)(param_1 + 0x28));
                }
                pcVar12 = pcVar12 + 2;
            } else {
                if (iVar11 > 0x7f) {
                    return 1;
                }
                *(u32 **)(param_1 + 0x2c) = &uStack_b8;
                *(u32 *)(param_1 + 0x30) = 0;
                do {
                    iVar4 = func_020063d8(param_1, 3);
                    if (iVar4 != 0) return 1;
                } while (iVar2 != iStack_ac || iVar11 != iStack_a8 ||
                         func_02006274(pcVar12, auStack_a4, iVar11) != 0);
                if (iVar2 == 0) {
                    if (iVar7 == 0) {
                        u32 *puVar9 = *(u32 **)(param_1 + 0x40);
                        puVar9[0] = uStack_b8;
                        puVar9[1] = uStack_b4;
                        return 0;
                    }
                    return 1;
                }
                *(u32 *)(param_1 + 0x2c) = uStack_b8;
                *(u32 *)(param_1 + 0x30) = uStack_b4;
                *(u32 *)(param_1 + 0x34) = uStack_b0;
                pcVar12 = pcVar12 + iVar11;
                func_020063d8(param_1, 2);
            }
            pcVar12 = pcVar12 + (*pcVar12 != 0);
            cVar5 = *pcVar12;
            iVar11 = iVar10;
        } while (cVar5 != 0);
    }
    if (iVar7 != 0) {
        u32 *puVar9 = *(u32 **)(param_1 + 0x40);
        puVar9[0] = *(u32 *)(param_1 + 0x1c);
        puVar9[1] = *(u32 *)(param_1 + 0x20);
        puVar9[2] = *(u32 *)(param_1 + 0x24);
    }
    return (iVar7 == 0);
}

u32 func_02006058(u8* p) {
    u32* out = *(u32**)(p + 0x2c);
    u8 hdr;
    u16 v;
    u32 cur[2];
    u16* cnt = (u16*)(p + 0x22);
    cur[0] = *(u32*)(p + 8);
    cur[1] = *(u32*)(p + 0x24);
    func_0200631c(cur, &hdr, 1);
    out[4] = hdr & 0x7f;
    out[3] = (hdr >> 7) & 1;
    if (out[4] == 0) return 1;
    if (*(u32*)(p + 0x30) != 0) {
        cur[1] += out[4];
    } else {
        func_0200631c(cur, (u8*)out + 0x14, out[4]);
        *((u8*)out + out[4] + 0x14) = 0;
        if (out[3] != 0) {
            func_0200631c(cur, &v, 2);
            out[0] = *(u32*)(p + 8);
            *(u16*)((u8*)out + 4) = v & 0xfff;
            *(u16*)((u8*)out + 6) = 0;
            out[2] = 0;
        } else {
            out[0] = *(u32*)(p + 8);
            out[1] = *cnt;
            *cnt = *cnt + 1;
        }
    }
    *(u32*)(p + 0x24) = cur[1];
    return 0;
}

int func_0200616c(u8 *p)
{
    struct T3 { u32 a, b, c; };
    struct In { u32 obj; u32 ptr; } in;
    struct Out { u32 off; u16 b; u16 c; } out;
    u8 *rec = p + 0x2c;
    u32 obj = *(u32 *)(p + 8);
    in.obj = obj;
    in.ptr = *(u32 *)(obj + 0x28) + *(u16 *)(rec + 4) * 8;
    func_0200631c(&in, &out, 8);
    *(struct T3 *)(p + 0x1c) = *(struct T3 *)rec;
    if (*(u16 *)(rec + 6) == 0) {
        if (*(u32 *)(rec + 8) == 0) {
            *(u16 *)(p + 0x22) = out.b;
            *(u32 *)(p + 0x24) = *(u32 *)(obj + 0x28) + out.off;
            *(u32 *)(p + 0x28) = out.c & 0xfff;
        }
    }
    return 0;
}
