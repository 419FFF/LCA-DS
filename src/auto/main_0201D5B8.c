/* 10 functions from 0x0201D5B8 to 0x0201E544 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02078e18;
extern u32 data_0208b288;
extern u8 data_0208b294[16];
typedef struct { s32 x, y, z; } Vec3;
typedef struct { u8 threshold; u8 id; } Params;
s32 func_02012624(s32);
void func_02033908(void *, u8);

extern u32 data_02079884[];
void func_0201d5b8(int param_1, u16 *param_2, u32 param_3, u32 param_4, int param_5, int param_6, int param_7)
{
    int i, j;
    u32 *puVar11;
    u32 *puVar21;
    u32 *puVar27;
    u32 *local_a8;
    u32 uVar13;
    u32 uVar9 = 0x3ff03ff;
    u32 uVar10 = 0xfc00fc00;
    int iVar1, iVar22, iVar33, iVar31, iVar32, iVar15, iVar16, local_90, local_88, local_98;
    int local_a0;
    u32 iVar2;
    u32 uVar25 = param_2[0];
    u16 uVar5 = param_2[1];

    iVar22 = param_7 * 8 - (param_4 & 7);
    local_a8 = (u32 *)(param_2 + (((int)(param_4 + ((u32)((int)param_4 >> 2) >> 0x1d)) >> 3) * uVar25 + ((int)(param_3 + ((u32)((int)param_3 >> 2) >> 0x1d)) >> 3)) * 2 + param_7 * uVar25 * 2 + 4);
    local_98 = -(param_3 & 7);
    iVar1 = (param_5 - 8) / 2;
    local_a0 = 0;
    puVar11 = (u32 *)(param_1 + ((param_4 & 7) * param_5 + (param_3 & 7)) * -2 + param_5 * param_7 * 8 * 2);
    do {
        local_90 = 0;
        uVar13 = *local_a8;
        iVar2 = uVar13 & 0x800000;
        if (param_6 == 0) {
            iVar2 = 0;
        }
        puVar21 = puVar11;
        iVar33 = 0;
        if (iVar22 < 0) {
            puVar21 = puVar11 + -iVar22 * (param_5 / 2);
            iVar33 = -iVar22;
        }
        iVar31 = 8;
        iVar15 = iVar22 + 8;
        iVar16 = iVar15;
        if (0x20 < iVar15) iVar16 = iVar22;
        iVar32 = 4;
        if (0x20 < iVar15) iVar31 = 8 - (iVar16 - 0x18);
        local_88 = iVar1;
        if (local_98 < 0) {
            local_90 = -local_98 / 2;
            local_88 = iVar1 + local_90;
            puVar21 = puVar21 + local_90;
        }
        iVar16 = local_90;
        if (0x27 < local_98 + 8) {
            iVar32 = 4 - (local_98 - 0x1f) / 2;
            local_90 = 4 - (iVar32 - local_90);
            local_88 = local_88 + local_90;
        }
        (void)uVar5; (void)iVar16; (void)puVar27; (void)uVar9; (void)uVar10; (void)iVar2; (void)i; (void)j;
        puVar11 = puVar11 + 4;
        local_98 = local_98 + 8;
        local_a8 = local_a8 + 1;
        local_a0 = local_a0 + 1;
    } while (local_a0 < 6);
}

void func_0201e01c(flag)
u8 *flag;
{
  u32 *g=(u32 *)&data_02078e18;
  u32 *state=(u32 *)*g;
  if(*(s16 *)((u8 *)state+0x118)>0) return;
  func_02033908((u8 *)state+0xe4,*flag);
}

void func_0201e060(u8 *param_1)
{
    if (((u8 *)*(u32 *)&data_0208b288)[0x1a] != 5) {
        if (*(u32 *)(*(u8 **)&data_02078e18 + 0xa0) != 0) {
            (*(u8 **)&data_02078e18)[0x124] |= *(u8 *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xa0) + 0x125);
        }
        if (*(u32 *)(*(u8 **)&data_02078e18 + 0xa4) != 0) {
            (*(u8 **)&data_02078e18)[0x124] |= *(u8 *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xa4) + 0x125);
        }
        if (((*(u8 **)&data_02078e18)[0x124] & param_1[0]) != 0) {
            func_02033908(*(u8 **)&data_02078e18 + 0xe4, param_1[1]);
        }
        return;
    }
    if ((*(u8 **)&data_02078e18)[0x124] == param_1[0]) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, param_1[1]);
    }
}

void func_0201e134(Params *arg)
{
    Vec3 a;
    Vec3 b;
    Params *p = arg;
    u8 *obj;
    s32 d;
    s32 e;
    s32 f;
    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, p->id);
        obj = *(u8 **)&data_02078e18;
        a = *(Vec3 *)(obj + 0x20);
        b = *(Vec3 *)(*(u8 **)data_0208b294 + 0x20);
        d = func_02012624(b.z - a.z);
        e = func_02012624(b.x - a.x);
        f = func_02012624(b.y - a.y);
        if (d + (e + f) <= (s32)(p->threshold << 8)) {
            return;
        }
    }
    func_02033908(obj + 0xe4, p->id);
}

void func_0201e210(Params *p)
{
    Vec3 a;
    Vec3 b;
    u8 *state;
    u8 *other;
    s32 d;
    s32 e;
    s32 f;

    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        return;
    }
    state = *(u8 **)&data_02078e18;
    other = *(u8 **)data_0208b294;
    a = *(Vec3 *)(state + 0x20);
    b = *(Vec3 *)(other + 0x20);
    d = func_02012624(b.z - a.z);
    e = func_02012624(b.x - a.x);
    f = func_02012624(b.y - a.y);
    if (d + (e + f) >= (s32)(p->threshold << 8)) {
        return;
    }
    func_02033908(state + 0xe4, p->id);
}

void func_0201e2e0(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x8000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xf7ffffff;}

void func_0201e31c(u8 *value) {
    u8 *p;
    u16 packed;

    packed = (value[1] << 8) | value[0];
    if (((u8 *)*(u8 **)&data_0208b288)[0x1a] == 5) {
        p = *(u8 **)(*(u8 **)&data_02078e18 + 0x90);
        if (p[0x13d] == 0) {
            *(u16 *)(p + 0x10a) = 0x274;
        } else {
            *(u16 *)(p + 0x10a) = 0x273;
        }
    } else {
        p = *(u8 **)&data_0208b294;
        *(u16 *)(p + 0x10a) = packed;
    }
}

void func_0201e398(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x>=rect[0] && x<=rect[2] && (y=*(s32 *)(state+0x28))>=rect[1] && y<=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e408(value)
u8 *value;
{
 s32 x, y;
 s32 *rect;
 u8 *state;
 state=(u8 *)*(u32 *)&data_02078e18;
 rect=(s32 *)*(u32 *)(state+0xc4);
 x=*(s32 *)(state+0x20);
 if(x<=rect[0]) return;
 if(x>=rect[2]) return;
 y=*(s32 *)(state+0x28);
 if(y<=rect[1]) return;
 if(y>=rect[3]) return;
 func_02033908(state+0xe4,*value);
}

void func_0201e490(value)
u8 *value;
{
    if (*(u16 *)(*(u8 **)&data_0208b288 + 0x30) != 0) {
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    } else {
        s32 *rect = *(s32 **)(*(u8 **)&data_02078e18 + 0xc4);
        s32 *in = *(s32 **)data_0208b294;
        if (in[8] >= rect[0] && in[8] <= rect[2]
            && in[10] >= rect[1] && in[10] <= rect[3]) return;
        func_02033908(*(u8 **)&data_02078e18 + 0xe4, *value);
    }
}

