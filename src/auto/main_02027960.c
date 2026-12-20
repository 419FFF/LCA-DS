/* 9 functions from 0x02027960 to 0x0202889C (main), found by ds-decomp. */
#include "common.h"
#pragma c99 on
typedef struct { u8 pad[0x20]; s32 x; u8 gap[4]; s32 y; u8 rest[0x3c]; u32 flags; } Sprite;
extern u32 *D_03003D3C; extern u8 *D_03003D40;

typedef struct Box { int x0, y0, z0, x1, y1, z1; } Box;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x20]; int px, py, pz;
    u8 pad1[0x90 - 0x2c]; Obj *hit;
    u8 pad2[0xa4 - 0x94]; int blocked;
    u8 pad3[0xac - 0xa8]; Obj *next;
    u8 pad4[0xbc - 0xb0]; u8 *shape;
    u8 pad5[0x125 - 0xc0]; u8 active;
};

extern unsigned char *data_020799f8;
extern unsigned char *data_02079a20;
s32 func_0202845c(Sprite *p) {
 s32 a,b,c,d,e,tmp; u8 t;
 a=p->x; b=p->y; tmp=a>>8; tmp+=4; a=tmp>>3; tmp=b>>8; tmp+=4; b=tmp>>3;
 c=(a+b)>>1; d=a-b; e=c+D_03003D3C[1]*d; t=D_03003D40[e];
 if(t&128)p->flags|=1024; else p->flags&=~1024; return 2;
}

int func_020284dc(int x,int y){int ix,iy;unsigned char *a=data_020799f8;unsigned char *b;if(!a)return 0;b=data_02079a20;ix=((x>>8)+4)>>3;iy=((y>>8)+4)>>3;return -(b[*(unsigned int *)(a+4)*(ix-iy)+((ix+iy)>>1)]&0x7f)<<11;}

unsigned short func_02028554(unsigned short **p){unsigned short v=**p;(*p)++;return v;}

unsigned char func_02028568(unsigned char **p){unsigned char v=**p;(*p)++;return v;}

unsigned int func_0202857c(unsigned int **p){unsigned int v=**p;(*p)++;return v;}

unsigned int func_02028590(unsigned int **p){unsigned int v=**p;(*p)++;return v;}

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

