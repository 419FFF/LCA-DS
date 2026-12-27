/* 1 function from 0x0202B240 to 0x0202BFC0 (main), found by ds-decomp. */
#include "mover.h"

void func_0202b240(Mover *self)
{
    int canMove = 0;
    MoverSpeed *speeds = &data_02045f78[self->character];
    s16 walk = speeds->walk;

    if ((self->pressed & 1) && self->onGround && self->unk_a4 == 0) {
        data_0208b28c->score += 5;
        self->jumpTimer = speeds->jumpTime;
        self->onGround = 0;
        self->unk_102 = 0;
        self->shooting = 0;
        func_02001204(0x33, 0x3f, 0);
    }
    if (data_0208b288->mode == 5) {
        if ((self->pressed & 2) && !self->shooting && data_0208b290->locked == 0 && self->shot != 0
            && !(self->flags & 0x100)) {
            data_0208b28c->score += 5;
            self->unk_102 = 0;
            self->shooting = 1;
            func_0201980c(self, 0x9f, 0x66);
            self->unk_102 = 0;
            self->velocity.z = 0;
            self->velocity.x = self->velocity.z;
            self->unk_70 = 0;
        }
    } else {
        if ((self->pressed & 2) && !self->shooting && data_0208b290->locked == 0) {
            data_0208b28c->score += 5;
            self->unk_102 = 0;
            self->shooting = 1;
            func_0201980c(self, 0x9f, 0x66);
            self->unk_102 = 0;
            self->velocity.z = 0;
            self->velocity.x = self->velocity.z;
            self->unk_70 = 0;
        }
    }

    if (self->shooting) {
        if (self->fire) {
            canMove = 1;
            func_02001204(0x34, 0x3f, 0);
            data_02078e18 = func_0201a9cc(&self->position);
            data_02078e18->owner = self;
            data_02078e18->position.x += self->shape->muzzle.x;
            data_02078e18->position.y += self->shape->muzzle.y;
            data_02078e18->position.z += self->shape->muzzle.z;
            data_02078e18->previous = data_02078e18->start = data_02078e18->position;
            data_02078e18->velocity = self->velocity;
            data_02078e18->direction = self->direction;
            if (data_0208b288->mode == 5) {
                if (self->shot != 0 && !(self->flags & 0x100)) {
                    func_02033a50(data_02078e18->animation, func_02019954(data_02078e18, 0x274));
                    self->shot = 0;
                    data_0208b290->shot = self->shot;
                }
            } else {
                func_02033a50(data_02078e18->animation, func_02019954(data_02078e18, 0x2f));
            }
            data_02078e18 = self;
        }
        if (self->shotDone) {
            self->shooting = 0;
        }
    } else {
        canMove = 1;
    }

    if (self->onGround && canMove) {
        if ((self->held & 0x40) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 4);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x80) && (self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 5);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x80) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 6);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x40) && (self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 7);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x40) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 0);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x10) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 1);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x80) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 2);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if ((self->held & 0x20) && !(self->held & 0x100)) {
            func_0201980c(self, 0, 0x33);
            TURN_TO(self, 3);
            self->shooting = 0;
            STEP_FORWARD(self, walk);
        } else if (!self->shooting) {
            func_0201980c(self, 1, 0xc);
        }
        if (self->landed) {
            func_0201980c(self, 0x24, 0x19);
        }
    } else if (canMove) {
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
                func_0201980c(self, 0x25, 0x33);
            }
            if (self->velocity.y > 0) {
                func_0201980c(self, 0x26, 0x33);
            }
        }
    }
}
