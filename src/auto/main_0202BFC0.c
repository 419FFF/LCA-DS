/* 1 function from 0x0202BFC0 to 0x0202CB80 (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02045f78[];
extern void *data_0208b290;
extern void *data_0208b28c;
extern void *data_0208b288;
extern void *data_02078e18;

typedef struct { s32 x, y, z; } Vec3;
typedef struct { s16 speed; s16 jump; s16 unk_4; } MoveInfo;
typedef struct { s32 unk_0; Vec3 offset; } Shape;
typedef struct Actor Actor;
struct Actor {
    u8 pad_0[0x20];
    Vec3 pos;
    Vec3 vel;
    u8 pad_38[0x60 - 0x38];
    s32 unk_60;
    u8 pad_64[0x8c - 0x64];
    Vec3 *dirs;
    u8 pad_90[0xa8 - 0x90];
    Actor *owner;
    u8 pad_ac[0xbc - 0xac];
    Shape *shape;
    u8 pad_c0[0xe4 - 0xc0];
    u8 anim[0xfc - 0xe4];
    u16 pressed;
    u16 held;
    u16 jumpTimer;
    u16 unk_102;
    u8 pad_104[0x10a - 0x104];
    u16 unk_10a;
    u8 pad_10c[0x12f - 0x10c];
    u8 unk_12f;
    u8 unk_130;
    u8 unk_131;
    u8 unk_132;
    u8 pad_133[0x137 - 0x133];
    u8 unk_137;
    u8 pad_138[0x13d - 0x138];
    u8 unk_13d;
    s8 dir;
};
typedef struct {
    u8 pad_0[0x1a];
    u8 unk_1a;
    u8 pad_1b[0x19c - 0x1b];
    u8 *dirMap;
} GameState;
typedef struct { u8 pad_0[0x1c4]; s32 unk_1c4; } Unk_0208b290;
typedef struct { u8 pad_0[0x2c]; s32 unk_2c; } Unk_0208b28c;

#define sMoveInfo ((MoveInfo *)data_02045f78)
#define sUnk290 (*(Unk_0208b290 **)&data_0208b290)
#define sUnk28c (*(Unk_0208b28c **)&data_0208b28c)
#define sGame (*(GameState **)&data_0208b288)
#define sActor (*(Actor **)&data_02078e18)

#define WALK(n) \
    func_0201980c(self, 0x13, 0x80); \
    self->dir = sGame->dirMap[n]; \
    self->vel.x += speed * self->dirs[self->dir].x / 256; \
    self->vel.z += speed * self->dirs[self->dir].z / 256

void func_0202bfc0(Actor *self)
{
    MoveInfo *info = &sMoveInfo[self->unk_13d];
    int speed = info->speed;

    if ((self->pressed & 2) && !self->unk_130 && self->unk_10a != 0 && sUnk290->unk_1c4 == 0) {
        sUnk28c->unk_2c += 5;
        self->unk_102 = 0;
        self->unk_130 = 1;
        func_0201980c(self, 0x18, 0x33);
    }
    if (self->unk_12f && self->unk_130) {
        self->vel.z = 0;
        self->vel.x = self->vel.z;
    }
    if (self->unk_12f && !self->unk_130) {
        if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
            WALK(4);
        } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
            WALK(5);
        } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
            WALK(6);
        } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
            WALK(7);
        } else if ((self->held & 0x40) && !(self->held & 0x100)) {
            WALK(0);
        } else if ((self->held & 0x10) && !(self->held & 0x100)) {
            WALK(1);
        } else if ((self->held & 0x80) && !(self->held & 0x100)) {
            WALK(2);
        } else if ((self->held & 0x20) && !(self->held & 0x100)) {
            WALK(3);
        } else {
            func_0201980c(self, 0x14, 0xc);
        }
        if (self->unk_131) {
            func_0201980c(self, 0x15, 0x66);
        }
    } else {
        if (!self->unk_130) {
            if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
                WALK(4);
            } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
                WALK(5);
            } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
                WALK(6);
            } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
                WALK(7);
            } else if ((self->held & 0x40) && !(self->held & 0x100)) {
                WALK(0);
            } else if ((self->held & 0x10) && !(self->held & 0x100)) {
                WALK(1);
            } else if ((self->held & 0x80) && !(self->held & 0x100)) {
                WALK(2);
            } else if ((self->held & 0x20) && !(self->held & 0x100)) {
                WALK(3);
            }
        }
        if (self->jumpTimer) {
            self->jumpTimer--;
            self->vel.y += info->jump;
        }
        if (!(self->held & 1)) {
            self->jumpTimer = 0;
        }
    }
    if (self->unk_130) {
        if (self->unk_137) {
            Vec3 pos = self->pos;

            pos.x += self->shape->offset.x;
            pos.y += self->shape->offset.y;
            pos.z += self->shape->offset.z;
            sActor = (Actor *)func_0201a9cc(&pos);
            sActor->unk_60 = self->unk_60;
            sActor->owner = self;
            sActor->dir = self->dir;
            if (sGame->unk_1a == 5) {
                func_02033a50(sActor->anim, func_02019954(sActor, 0x180));
            } else {
                func_02033a50(sActor->anim, func_02019954(sActor, self->unk_10a));
            }
            func_020304fc(sActor);
            sActor = self;
        }
        if (self->unk_132) {
            self->unk_130 = 0;
        }
    }
}
