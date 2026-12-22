/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
extern void func_0203bcc4();
extern void func_0203bc50();
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

void func_0203b9cc(void) {
    u8 *g;
    u8 *p;
    int i;
    if (*(s16 *)(*(u8 **)&data_020919cc + 0x2300 + 0xbc) == 0) return;
    i = 0;
    g = *(u8 **)&data_020919d0;
    p = g + 0x54;
    if (*(s32 *)(g + 0xf94) > 0) {
        do {
            switch (*(u32 *)(p + 0x4c)) {
            case 0: {
                s32 s = *(s16 *)(g + 0x3a);
                if (s != 0) {
                    if (*(u16 *)(p + 0x54) + *(u16 *)(p + 0x56) != 0) {
                        if (s == 4) *(u16 *)(g + 0x3a) = 1;
                    }
                }
                break;
            }
            case 1:
                func_0203bb70(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 2:
                func_0203bbe0(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 3:
                func_0203bcc4(p);
                break;
            case 4:
                func_0203bc50(p);
                break;
            case 5:
                func_0203bcc4(p);
                func_0203bda0(p);
                break;
            case 6:
                func_0203bc50(p);
                func_0203bda0(p);
                break;
            case 10:
                func_0203bda0(p);
                func_0203bb5c((u32 *)p);
                break;
            }
            g = *(u8 **)&data_020919d0;
            i++;
            p += 0x9c;
        } while (i < *(s32 *)(g + 0xf94));
    }
    *(s16 *)(*(u8 **)&data_020919d0 + 0x38) += 1;
    *(s16 *)(*(u8 **)&data_020919d0 + 0x3a) += 1;
}

void func_0203bb5c(u32 *p) { u32 value = p[0x90/4]; if (value != 0) p[0x18/4] = value-1; }

void func_0203bb70(s32 direction, u32 *p, u32 value) {
    u32 low, mode;
    if (value) *(u32*)((u8*)p+0x8c)=value;
    else value=*(u32*)((u8*)p+0x8c);
    mode=(value>>4)&0xff; low=value&0xf;
    if(mode==15) { if(!direction) { u32 *q=(u32*)((u8*)p+0x84); u32 v=*q; v-=low<<2; *q=v; } }
    else if(mode==14) { if(!direction) { u32 *q=(u32*)((u8*)p+0x84); u32 v=*q; v-=low; *q=v; } }
    else if(direction) { u32 *q=(u32*)((u8*)p+0x84); u32 v=*q; v-=value<<2; *q=v; }
}

void func_0203bbe0(s32 direction, u32 *p, u32 value) {
    u32 low;
    u32 mode = 0;
    if (value != 0) {
        *(u32*)((u8*)p + 0x8c) = value;
    } else {
        value = *(u32*)((u8*)p + 0x8c);
    }

    mode = (value >> 4) & 0xff;
    low = value & 0xf;

    if (mode == 15 && !direction) {
        u32 *q = (u32*)((u8*)p + 0x84);
        *q = *q + (low << 2);
    } else if (mode == 14 && !direction) {
        u32 *q = (u32*)((u8*)p + 0x84);
        *q = *q + low;
    } else if (direction) {
        u32 *q = (u32*)((u8*)p + 0x84);
        *q = *q + (value << 2);
    }
}

void func_0203bc50(u8 *p) {
    u16 *a = (u16*)(p+0x5e);
    u16 angle = *a;
    s32 scaled = data_02046bf0[(angle>>2)&0x1f] * *(u16*)(p+0x5a);
    if (angle >= 0x20) {
        *(s32*)(p+0x88) = -(scaled>>5);
    } else {
        *(s32*)(p+0x88) = scaled>>5;
    }
    *a = *a + ((*(u16*)(p+0x5c)+4)>>1);
    *a = *a & 0x3f;
    func_0203d970();
}

void func_0203bda0(u8 *p) {
    u16 add=*(u16*)(p+0x50);
    u16 sub=*(u16*)(p+0x52);
    if (*(s16*)(*(u32*)&data_020919d0+0x38)!=0) {
        u32 *value=(u32*)(p+0x18);
        if(add!=0) { u32 v=*value; v+=add; *value=v; }
        else { u32 v=*value; v-=sub; *value=v; }
    }
    if(*(s32*)(p+0x18)<0) *(s32*)(p+0x18)=0;
    if(*(s32*)(p+0x18)>0x40) *(s32*)(p+0x18)=0x40;
}

extern u32 data_020919c8;
void func_0203be08(int param_1, int param_2, int param_3)
{
    u8 *s;
    int local_48;
    int local_4c;
    int iVar9;

    s = *(u8 **)&data_020919c8;
    data_020919cc = data_020919cc + 1;
    iVar9 = *(int *)(s + 0x23d4);
    local_48 = 0;
    local_4c = 0;
    if (0 < iVar9) {
        do {
            local_4c = local_4c + iVar9;
        } while (local_4c < iVar9);
    }
}

void func_0203c428(u32 *p, s16 *out, s32 count) {
    u32 remaining = p[3];
    s8 *base;
    u32 phase, inc;
    s32 scale;
    if (remaining == 0) return;
    scale = p[6]; base = (s8 *)p[0]; phase = p[1]; inc = p[2];
    if (count > 0) {
        do {
            if (phase >= remaining) {
                phase -= remaining;
                base += p[4];
                remaining = p[5];
                p[3] = remaining;
                p[4] = 0;
                if (remaining == 0) return;
            }
            count--;
            *out = *out + (s16)((s8)base[phase >> 12] * scale);
            out++;
            phase += inc;
        } while (count > 0);
    }
    p[0] = (u32)base; p[1] = phase; p[3] = remaining;
}

void func_0203c4e0(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3c0) = value;
}

void func_0203c4f8(void) {
    #define G (*(u8 **)&data_020919cc)
    #define W(o) (*(s32 *)(G + (o)))
    s32 i, n;
    u8 *r;
    u8 *q;
    if (*(s16 *)(G + 0x23bc) == 0) return;
    r = 0;
    i = 0;
    *(u16 *)(G + 0x38) = 0;
    *(u16 *)(G + 0x3a) = 0;
    *(u8 *)(G + 0x4c) = 0;
    q = G + 0x54;
    n = W(0x40);
    if (W(0xf94) > 0) {
        s32 off = 0;
        do {
            r = func_0203c69c(G + 0xa14 + off, r, n);
            i++;
            off += 0x58;
        } while (i < W(0xf94));
    }
    W(0x40)++;
    if (W(0xf94) > 0) {
        s32 off = 0;
        i = 0;
        do {
            func_0203b318(G + 0xa64 + off, q, i);
            i++;
            q += 0x9c;
            off += 0x58;
        } while (i < W(0xf94));
    }
    if (W(0x40) != W(0x8)) return;
    W(0x44)++;
    if ((u32)W(0x44) >= *(u32 *)(*(u8 **)G + 0x34)) {
        W(0x44) = 0;
        W(0x48)++;
        if (*(s32 *)(G + 0x23c0) == 0) *(s16 *)(G + 0x23bc) = 0;
    }
    W(0x40) = 0;
}

u32 func_0203d018(volatile u32 *state, u8 *p);
u32 func_0203d07c(u32 *state, u8 *p);
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag) {
    u16 *o16 = (u16 *)(obj + 0x50);
    u8 *o8 = (u8 *)o16;
    u8 *data;
    u32 v;
    if (flag == 0) {
        if (hdr == 0) {
            u8 *base = *(u8 **)&data_020919d0;
            u8 *a = *(u8 **)base;
            u32 i = *(u32 *)(base + 0x44);
            u8 *t = *(u8 **)(base + 0x50);
            hdr = t + *(u32 *)(a + a[i + 0x14c] * 4 + 0x24c);
        }
        data = hdr + 0x14;
        v = func_0203d018((u32 *)obj, data);
        *o16 = v >> 7;
        o8[2] = v & 0x7f;
        o8[3] = func_0203d07c((u32 *)(obj + 0x20), data + *(u32 *)(hdr + 4));
        v = func_0203d018((u32 *)(obj + 0x30), data + *(u32 *)(hdr + 8));
        o8[4] = v >> 8;
        o8[5] = v;
        return data + *(u32 *)(hdr + 0x10);
    }
    v = func_0203d018((u32 *)obj, 0);
    *o16 = v >> 7;
    o8[2] = v & 0x7f;
    o8[3] = func_0203d07c((u32 *)(obj + 0x20), 0);
    v = func_0203d018((u32 *)(obj + 0x30), 0);
    o8[4] = v >> 8;
    o8[5] = v;
    return 0;
}

void func_0203c7a4(void) {
    u32 i, off;
    *(u16*)((u8*)data_020919cc+0x23bc)=0;
    off = 0;
    for (i = 0; i < *(u32*)((u8*)*(u32*)&data_020919d0+0xf94); i++) {
        *(u32*)((u8*)*(u32*)&data_020919d0+off+0x6c)=0;
        off += 0x9c;
    }
}

void func_0203c818(void)
{
    u8 *obj = (u8 *)data_020919cc;
    if (*(s8 *)(obj + 0x54) == 0) {
        return;
    }
    *(u8 *)(obj + 0x2404) = 1;
    *(u32 *)((u8 *)data_020919cc + 0x50) = 0;
    *(u8 *)((u8 *)data_020919cc + 0x54) = 0;
}

