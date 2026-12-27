/* 1 function from 0x0202E3D8 to 0x0202EFFC (main), found by ds-decomp. */
#include "mover.h"

void func_0202e3d8(Mover *self)
{
    MoverSpeed *speeds = &data_02045f78[self->character];
    s16 walk = speeds->walk;

    if ((self->pressed & 1) && self->onGround && self->unk_a4 == 0) {
        self->jumpTimer = speeds->jumpTime;
        self->onGround = 0;
        self->unk_102 = 0;
        data_0208b28c->score += 5;
        func_02001204(0x31, 0x3f, 0);
    }
    if ((self->pressed & 2) && !self->shooting && self->shot != 0 && data_0208b290->locked == 0
        && !(self->flags & 0x100)) {
        data_0208b28c->score += 5;
        self->unk_102 = 0;
        self->shooting = 1;
        func_0201980c(self, 0x7a, 0x33);
    }
    if (self->onGround && self->shooting) {
        self->velocity.z = 0;
        self->velocity.x = self->velocity.z;
    }

    if (self->onGround && !self->shooting) {
        if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 4);
        } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 5);
        } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 6);
        } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 7);
        } else if ((self->held & 0x40) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 0);
        } else if ((self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 1);
        } else if ((self->held & 0x80) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 2);
        } else if ((self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x79, 0x66);
            MOVE_TOWARDS(self, walk, 3);
        } else {
            func_0201980c(self, 0x78, 0xc);
        }
        if (self->landed) {
            func_0201980c(self, 0x7b, 0x19);
        }
    } else {
        if (!self->shooting) {
            if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 4);
            } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 5);
            } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 6);
            } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 7);
            } else if ((self->held & 0x40) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 0);
            } else if ((self->held & 0x10) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 1);
            } else if ((self->held & 0x80) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 2);
            } else if ((self->held & 0x20) && !(self->held & 0x100)) {
                MOVE_TOWARDS(self, walk, 3);
            }
        }
        if (self->jumpTimer != 0) {
            self->jumpTimer--;
            self->velocity.y += speeds->jump;
            if (self->ground != 0 && self->ground->velocity.y < 0) {
                self->velocity.y += self->ground->velocity.y / 4;
            }
        }
        if (!(self->held & 1)) {
            self->jumpTimer = 0;
        }
        if (!self->shooting) {
            if (self->velocity.y < 0) {
                func_0201980c(self, 0x7c, 0x33);
            }
            if (self->velocity.y > 0) {
                func_0201980c(self, 0x7d, 0x33);
            }
        }
    }

    if (!self->shooting) {
        return;
    }
    if (self->fire && self->shot != 0 && !(self->flags & 0x100)) {
        MoverVec muzzle = self->position;

        muzzle.x += self->shape->muzzle.x;
        muzzle.y += self->shape->muzzle.y;
        muzzle.z += self->shape->muzzle.z;
        data_02078e18 = func_0201a9cc(&muzzle);
        data_02078e18->owner = self;
        data_02078e18->direction = self->direction;
        func_02033a50(data_02078e18->animation, func_02019954(data_02078e18, self->shot));
        func_020304fc(data_02078e18);
        data_02078e18 = self;
        if (data_0208b288->mode == 5) {
            self->shot = 0;
            data_0208b290->shot = self->shot;
        }
    }
    if (self->shotDone) {
        self->shooting = 0;
    }
}
