/* 23 functions from 0x02021334 to 0x02022208 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_02078e18;
extern unsigned int data_0208b294;
extern unsigned int data_0208b290;
extern unsigned int func_0201af50(unsigned int);
extern void func_02001204(unsigned char, unsigned int, int);
extern void func_0201b8ec(void);
extern double func_02016738(unsigned int);
extern unsigned int func_0201633c(void);
extern void func_02019a14(unsigned char *, unsigned int);
extern short data_02075130[];
extern unsigned int data_02078e08;
extern unsigned int func_0201a9cc(unsigned int);
extern unsigned int func_02019954(unsigned int, unsigned int);
extern void func_02033a50(unsigned int, unsigned int);
extern void func_0203066c(void);
extern void func_0201b38c(void);
extern void func_02033908(void *, unsigned char);
double func_ffff7474(double a, double b);
typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Vec3Copy;
double _dmul(double a, double b);

extern u32 data_0208b294;

extern void func_02033908(void *, unsigned char);
extern void func_02021ab8(void);
extern unsigned int data_0208b280;

extern void func_02021b50(void);

extern void func_02021d98();
extern void func_02021e04();
extern void func_0201980c(u8 *, int, int);
typedef struct {
    u8 unk_000[0x14];
    s32 worldX;
    s32 worldY;
    s32 unk_01c;
    s32 screenX;
    s32 screenY;
    s32 unk_028;
    s32 speedX;
    s32 speedY;
    u8 unk_034[0x102 - 0x34];
    s16 frame;
    u8 unk_104[0x128 - 0x104];
    u8 unk_128;
    u8 unk_129[3];
    u8 frameCount;
    u8 unk_12d[0x138 - 0x12d];
    u8 flags;
} Particle;
typedef struct { u8 unk_00[0x12]; u8 particleType; } ParticleGame;
#define PARTICLE_GAME data_0208b288

extern ParticleGame *data_0208b288;
extern Particle *data_02079908[8];
extern u8 data_02079904;

extern u8 func_02033b70(void);
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
void func_02021bac(u32 anim)
{
    u16 i;
    Particle *o;

    for (i = 0; i < 8; i++) {
        o = (Particle *)func_0201a9cc(0);
        if (PARTICLE_GAME->particleType == 3) {
            o->screenX = o->worldX = func_02033b70();
            o->screenY = o->worldY = func_02033b70();
            o->speedX = func_02033b70() % 3 + 1;
            o->speedY = func_02033b70() % 2 + 1;
            func_02019a14((u8 *)o, (u32)func_02021d98);
            func_0201980c((u8 *)o, anim, 10);
        }
        if (PARTICLE_GAME->particleType == 2) {
            o->screenX = o->worldX = func_02033b70();
            o->screenY = o->worldY = func_02033b70();
            func_02033b70();
            o->speedX = 1;
            o->speedY = func_02033b70() % 2 + 1;
            func_02019a14((u8 *)o, (u32)func_02021d98);
            func_0201980c((u8 *)o, anim, 0);
        }
        if (PARTICLE_GAME->particleType == 1) {
            o->screenX = o->worldX = func_02033b70();
            o->screenY = o->worldY = func_02033b70();
            func_02019a14((u8 *)o, (u32)func_02021e04);
            func_0201980c((u8 *)o, anim, 10);
        }
        o->frame = func_02033b70() % o->frameCount << 8;
        o->unk_128 = 13;
        o->flags |= 4;
        data_02079908[i] = o;
    }
    data_02079904 = 1;
}
