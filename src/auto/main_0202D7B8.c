/* 1 function from 0x0202D7B8 to 0x0202E3D8 (main), found by ds-decomp. */
#include "mover.h"

void func_0202d7b8(Mover *self)
{
    MoverSpeed *speeds = &data_02045f78[self->character];
    s16 walk = speeds->walk;

    if ((self->pressed & 1) && self->onGround && self->unk_a4 == 0) {
        data_0208b28c->score += 5;
        self->jumpTimer = speeds->jumpTime;
        self->onGround = 0;
        self->unk_102 = 0;
        func_02001204(0x33, 0x3f, 0);
    }
    if ((self->pressed & 2) && !self->shooting && self->shot != 0 && data_0208b290->locked == 0
        && !(self->flags & 0x100)) {
        data_0208b28c->score += 5;
        self->unk_102 = 0;
        self->shooting = 1;
        func_0201980c(self, 0x6f, 0x33);
    }
    if (self->onGround && self->shooting) {
        self->velocity.z = 0;
        self->velocity.x = self->velocity.z;
    }

    if (self->onGround && !self->shooting) {
        if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 4);
        } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 5);
        } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 6);
        } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 7);
        } else if ((self->held & 0x40) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 0);
        } else if ((self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 1);
        } else if ((self->held & 0x80) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 2);
        } else if ((self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0x6c, 0x33);
            MOVE_TOWARDS(self, walk, 3);
        } else {
            func_0201980c(self, 0x6d, 0xc);
        }
        if (self->landed) {
            func_0201980c(self, 0x6e, 0x19);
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
                func_0201980c(self, 0x70, 0x33);
            }
            if (self->velocity.y > 0) {
                func_0201980c(self, 0x71, 0x33);
            }
        }
    }

    if (!self->shooting) {
        return;
    }
    if (self->fire && self->shot != 0 && !(self->flags & 0x100)) {
        data_02078e18 = func_0201a9cc(&self->position);
        data_02078e18->owner = self;
        data_02078e18->position.x += self->shape->muzzle.x;
        data_02078e18->position.y += self->shape->muzzle.y;
        data_02078e18->position.z += self->shape->muzzle.z;
        data_02078e18->previous = data_02078e18->start = data_02078e18->position;
        data_02078e18->direction = self->direction;
        func_02033a50(data_02078e18->animation, func_02019954(data_02078e18, self->shot));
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

