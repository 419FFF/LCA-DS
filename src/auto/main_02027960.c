/* 9 functions from 0x02027960 to 0x0202889C (main), found by ds-decomp. */
#include "common.h"
#pragma c99 on
typedef struct { u8 pad[0x20]; s32 x; u8 gap[4]; s32 y; u8 rest[0x3c]; u32 flags; } Sprite;
extern u32 *D_03003D3C; extern u8 *D_03003D40;

typedef struct Box { int x0, y0, z0, x1, y1, z1; } Box;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x14]; int vx, vy, vz;
    int px, py, pz;
    int unk_2c, unk_30, unk_34;
    u8 pad38[0x44 - 0x38]; int unk_44, unk_48, unk_4c;
    u8 pad50[4]; u32 unk_54;
    u8 pad58[0x60 - 0x58]; int floorY; u32 flags;
    u8 pad68[0x88 - 0x68]; int unk_88;
    u8 pad8c[4]; Obj *hit;
    u8 pad2[0xa0 - 0x94]; Obj *unk_a0; Obj *blocked; Obj *unk_a8;
    Obj *next;
    u8 pad4[0xb8 - 0xb0]; Obj *unk_b8; u8 *shape;
    u8 padc0[0x118 - 0xc0]; s16 unk_118; s16 unk_11a;
    u8 pad11c[0x123 - 0x11c]; u8 unk_123; u8 unk_124; u8 active; s8 unk_126;
    u8 pad127[0x12f - 0x127]; u8 unk_12f;
    u8 pad130; u8 unk_131;
    u8 pad132[0x139 - 0x132]; u8 unk_139;
    u8 pad13a; u8 unk_13b;
};
typedef struct { int x, y, z; } Vec3;
typedef struct {
    u8 pad0[4]; u32 flags;
    u8 pad8[0x1a - 8]; u8 unk_1a;
    u8 pad1b[0x12d - 0x1b]; u8 unk_12d;
} GameState;

extern GameState *data_0208b288;
extern u32 data_0208b280;
extern Obj *data_02078e1c;
int func_020284dc(int x, int y);
int func_02012624(int);
void func_02001204(int, int, int);
void func_02019978(Obj *, int *);

extern unsigned char *data_020799f8;
extern unsigned char *data_02079a20;
u8 func_02027960(Obj *self, Vec3 *pos, Vec3 *np, Box *box)
{
    Obj *other;
    int result = 0;
    int ok;
    int hit = 0;
    int landed = 0;
    int h0, h1, h2, h3, h4, h5, h6, h7;
    int extra = 0;
    int px, pz;
    int minx, miny, minz, maxx, maxy, maxz;

    if (self->vy > 0) {
        self->vy = 0;
    }
    minx = box->x0;
    miny = box->y0;
    minz = box->z0;
    maxx = box->x1;
    maxy = box->y1;
    maxz = box->z1;
    self->unk_131 = 0;
    ok = 1;
    h0 = func_020284dc(minx + pos->x, minz + pos->z);
    h1 = func_020284dc(maxx + pos->x, maxz + pos->z);
    h2 = func_020284dc(maxx + pos->x, minz + pos->z);
    h3 = func_020284dc(minx + pos->x, maxz + pos->z);
    h4 = func_020284dc(minx + np->x, minz + np->z);
    h5 = func_020284dc(maxx + np->x, maxz + np->z);
    h6 = func_020284dc(maxx + np->x, minz + np->z);
    h7 = func_020284dc(minx + np->x, maxz + np->z);
    if (self->flags & 0x20000000) {
        extra = 0x800;
    }
    if (!(self->flags & 0x08000000)) {
        if ((data_0208b288->flags & 0x20) && (self->flags & 0x02000000)) {
            self->floorY = func_020284dc(self->px, self->pz);
        } else {
            if (self->flags & 0x20000000) {
                if (h4 + 0x800 < pos->y) {
                    result = 1;
                } else if (h5 + 0x800 < pos->y) {
                    result = 1;
                } else if (h6 + 0x800 < pos->y) {
                    result = 1;
                } else if (h7 + 0x800 < pos->y) {
                    result = 1;
                }
            } else if (h4 < pos->y) {
                result = 1;
            } else if (h5 < pos->y) {
                result = 1;
            } else if (h6 < pos->y) {
                result = 1;
            } else if (h7 < pos->y) {
                result = 1;
            }
            if (self->flags & 0x40000000) {
                if (h4 > h0) {
                    result = 2;
                } else if (h5 > h1) {
                    result = 2;
                } else if (h6 > h2) {
                    result = 2;
                } else if (h7 > h3) {
                    result = 2;
                }
            }
            if (np->y >= h0) {
                self->floorY = h0;
            } else if (np->y >= h1) {
                self->floorY = h1;
            } else if (np->y >= h2) {
                self->floorY = h2;
            } else if (np->y >= h3) {
                self->floorY = h3;
            } else {
                self->floorY = func_020284dc(self->px, self->pz);
                ok = 0;
            }
        }
    } else {
        self->floorY = func_020284dc(self->px, self->pz);
        ok = 0;
    }
    self->unk_13b = 0;
    self->unk_88 = self->floorY;
    minx += self->vx;
    miny += self->vy;
    minz += self->vz;
    maxx += self->vx;
    maxy += self->vy;
    maxz += self->vz;
    if (self->active) {
        other = data_02078e1c;
        if (self->unk_a0) {
            self->unk_a0->blocked = 0;
            self->unk_a0 = 0;
        }
        if (self->blocked && (self->flags & 0x02000000)) {
            self->blocked->unk_a0 = 0;
            self->blocked = 0;
        }
        self->hit = 0;
        self->unk_b8 = 0;
        for (; other != 0; other = other->next) {
            int pushed = 0;
            int ox0, oy0, oz0, ox1, oy1, oz1;
            int dx, dz;
            Box *ob;

            if (!other->active) continue;
            if (self == other) continue;
            if (other->shape == 0) continue;
            ob = (Box *)(other->shape + 0x10);
            ox0 = ob->x0 + other->px;
            oy0 = ob->y0 + other->py;
            oz0 = ob->z0 + other->pz;
            ox1 = ob->x1 + other->px;
            oy1 = ob->y1 + other->py;
            oz1 = ob->z1 + other->pz;
            if (minx >= ox1) continue;
            if (ox0 >= maxx) continue;
            if (minz >= oz1) continue;
            if (oz0 >= maxz) continue;
            if (miny - 0x100 <= oy1) {
                other->unk_b8 = 0;
                other->unk_13b = 0;
                if (self->unk_b8 != 0) {
                    if (self->unk_b8->py >= other->py) {
                        self->unk_b8 = other;
                        self->unk_13b = 1;
                        if (!(other->flags & 0x02000000) && !landed && !ok) {
                            self->unk_88 = oy1;
                        }
                    }
                } else {
                    self->unk_b8 = other;
                    self->unk_13b = 1;
                    if (!(other->flags & 0x02000000) && !landed && !ok) {
                        self->unk_88 = oy1;
                    }
                }
            }
            if (data_0208b288->unk_1a == 5 && (self->flags & 0x02000000) && (other->flags & 0x02000000)) {
                if (minx > ox0) {
                    px = minx - ox1;
                } else {
                    px = maxx - ox0;
                }
                if (minz > oz0) {
                    pz = minz - oz1;
                } else {
                    pz = maxz - oz0;
                }
                if (func_02012624(px) < func_02012624(pz)) {
                    self->vx -= px;
                } else {
                    self->vz -= pz;
                }
                pushed = 1;
            }
            if (miny < oy1) continue;
            if (oy0 < maxy) continue;
            self->hit = other;
            other->hit = self;
            hit = 1;
            if (!self->unk_139 && self != other->unk_a8) {
                self->unk_124 |= other->active;
                if (other->unk_123 & self->active) {
                    self->unk_118 -= other->unk_11a;
                }
            }
            if (!other->unk_139 && other != self->unk_a8) {
                other->unk_124 |= self->active;
                if (self->unk_123 & other->active) {
                    other->unk_118 -= self->unk_11a;
                }
            }
            if (self->unk_139) continue;
            if (other->unk_139) continue;
            if (self->flags & 0x08000000) continue;
            if (other->flags & 0x08000000) continue;
            if (miny <= oy1 + self->unk_30 + extra && !pushed) {
                if (landed) continue;
                if (self->vy > self->floorY) continue;
                self->vy -= miny - oy1;
                self->floorY = self->vy;
                landed = 1;
                ok = 1;
                if (!(other->flags & 0x02000000)) {
                    self->unk_88 = oy1;
                }
                self->unk_a0 = other;
                self->unk_a0->blocked = self;
                continue;
            }
            if (maxy >= oy0 + self->unk_30 && !pushed) {
                if (self->flags & 0x02000000) {
                    self->vy += func_02012624(self->unk_30) * 4;
                    other->unk_b8 = self;
                    other->unk_13b = 1;
                }
                other->unk_12f = 1;
                self->blocked = other;
                self->blocked->unk_a0 = self;
            } else {
                if (minx > ox0) {
                    dx = minx - ox1;
                } else {
                    dx = maxx - ox0;
                }
                if (minz > oz0) {
                    dz = minz - oz1;
                } else {
                    dz = maxz - oz0;
                }
                if ((other->flags & 0x01000000) && (*(int *)&self->flags & 0x02000000) && data_0208b288->unk_12d != 2
                    && self->unk_54 >= 7.5 && !result) {
                    if (func_02012624(dx) < func_02012624(dz)) {
                        np->z = pos->z;
                        self->unk_2c /= 2;
                        self->unk_34 = 0;
                        other->vx += dx;
                    } else {
                        np->x = pos->x;
                        self->unk_2c = 0;
                        self->unk_34 /= 2;
                        other->vz += dz;
                    }
                    result = func_02027960(other, (Vec3 *)&other->px, (Vec3 *)&other->vx, (Box *)(other->shape + 0x10));
                    self->unk_131 = 1;
                } else {
                    result = 1;
                }
                if (result) {
                    if (func_02012624(dx) < func_02012624(dz)) {
                        self->vx -= dx;
                    } else {
                        self->vz -= dz;
                    }
                }
            }
        }
    }
    if (!hit) {
        self->unk_139 = 0;
    }
    if (ok) {
        np->y = self->floorY;
        if (self->unk_126) {
            self->unk_126--;
            if (self->unk_126) {
                self->unk_48 = 204.8 * -(self->unk_48 + self->unk_30) / 256.0;
            }
        } else {
            self->unk_48 = 0;
        }
        self->unk_30 = 0;
        if ((self->flags & 0x02000000) && !self->unk_12f) {
            if (!(data_0208b280 & 1)) {
                func_02001204(0x12, 0x3f, 0);
            } else {
                func_02001204(0x13, 0x3f, 0);
            }
        }
        self->unk_12f = 1;
    } else {
        self->unk_12f = 0;
    }
    if (result) {
        np->x = pos->x;
        np->z = pos->z;
        if (result != 2) {
            if (self->flags & 0x02000000) {
                self->unk_54++;
                if (self->unk_54 >= 7.5) {
                    self->unk_131 = 1;
                }
            } else {
                self->unk_131 = 1;
            }
        }
        if (self->unk_126) {
            self->unk_44 = -(self->unk_44 >> 1);
            self->unk_4c = -(self->unk_4c >> 1);
        }
        self->unk_34 = 0;
        self->unk_2c = self->unk_34;
    } else if (self->flags & 0x02000000) {
        if (!self->unk_131) {
            self->unk_54 = 0;
        }
    }
    *pos = *np;
    func_02019978(self, &self->px);
    return result != 0;
}

s32 func_0202845c(Sprite *p) {
 s32 a,b,c,d,e,tmp; u8 t;
 a=p->x; b=p->y; tmp=a>>8; tmp+=4; a=tmp>>3; tmp=b>>8; tmp+=4; b=tmp>>3;
 c=(a+b)>>1; d=a-b; e=c+((u32 *)data_020799f8)[1]*d; t=data_02079a20[e];
 if(t&128)p->flags|=1024; else p->flags&=~1024; return 2;
}

int func_020284dc(int x,int y){int ix,iy;unsigned char *a=data_020799f8;unsigned char *b;if(!a)return 0;b=data_02079a20;ix=((x>>8)+4)>>3;iy=((y>>8)+4)>>3;return -(b[*(unsigned int *)(a+4)*(ix-iy)+((ix+iy)>>1)]&0x7f)<<11;}

unsigned short func_02028554(unsigned short **p){unsigned short v=**p;(*p)++;return v;}

unsigned char func_02028568(unsigned char **p){unsigned char v=**p;(*p)++;return v;}

unsigned int func_0202857c(unsigned int **p){unsigned int v=**p;(*p)++;return v;}

unsigned int func_02028590(unsigned int **p){unsigned int v=**p;(*p)++;return v;}

int func_020285a4(u8 *param_1, u32 param_2, u8 *param_3)
{
    u8 *s;
    u8 *ref;
    u8 *d;
    u8 first;
    u8 second;
    u8 third;
    u8 forth;
    u32 run;

    s = param_1;
    d = param_3;
    if (s != 0) {
        for (;;) {
            first = *s++;
            if (!(first & 0x80)) {
                second = *s++;
                run = first & 3;
                while (run--) {
                    *d++ = *s++;
                }
                ref = d - 1 - (((first & 0x60) << 3) + second);
                run = ((first & 0x1c) >> 2) + 3 - 1;
                do {
                    *d++ = *ref++;
                } while (run--);
                continue;
            }
            if (!(first & 0x40)) {
                second = *s++;
                third = *s++;
                run = second >> 6;
                while (run--) {
                    *d++ = *s++;
                }
                ref = d - 1 - (((second & 0x3f) << 8) + third);
                run = (first & 0x3f) + 4 - 1;
                do {
                    *d++ = *ref++;
                } while (run--);
                continue;
            }
            if (!(first & 0x20)) {
                second = *s++;
                third = *s++;
                forth = *s++;
                run = first & 3;
                while (run--) {
                    *d++ = *s++;
                }
                ref = d - 1 - ((((first & 0x10) >> 4) << 16) + (second << 8) + third);
                run = (((first & 0x0c) >> 2) << 8) + forth + 5 - 1;
                do {
                    *d++ = *ref++;
                } while (run--);
                continue;
            }
            run = ((first & 0x1f) << 2) + 4;
            if (run <= 112) {
                while (run--) {
                    *d++ = *s++;
                }
                continue;
            }
            run = first & 3;
            while (run--) {
                *d++ = *s++;
            }
            break;
        }
    }
    return s - param_1;
}

int func_02028768(Obj *o) {
    extern Obj *data_02078e1c;
    Obj *c = data_02078e1c;
    Box *a = (Box *)(o->shape + 0x10);
    int ax0 = a->x0 + o->px, ay0 = a->y0 + o->py, az0 = a->z0 + o->pz;
    int ax1 = a->x1 + o->px, ay1 = a->y1 + o->py, az1 = a->z1 + o->pz;
    if (o->blocked != 0) return 0;
    for (; c != 0; c = c->next) {
        if (c->active != 0 && o != c && c->shape != 0) {
            Box *b = (Box *)(c->shape + 0x10);
            int bx0 = b->x0 + c->px, by0 = b->y0 + c->py, bz0 = b->z0 + c->pz;
            int bx1 = b->x1 + c->px, by1 = b->y1 + c->py, bz1 = b->z1 + c->pz;
            if (ax0 < bx1 && bx0 < ax1 && az0 < bz1 && bz0 < az1 && ay0 >= by1 && by0 >= ay1) {
                o->hit = c;
                return 1;
            }
        }
    }
    return 0;
}

