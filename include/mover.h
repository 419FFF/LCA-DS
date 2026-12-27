#ifndef MOVER_H
#define MOVER_H

#include "common.h"

/* Shared by the player movement states (func_0202b240, func_0202bfc0, func_0202cb80,
 * func_0202d7b8, func_0202e3d8). */

typedef struct MoverVec {
    s32 x, y, z;
} MoverVec;

typedef struct MoverShape {
    u32 unk_00;
    MoverVec muzzle; /* 0x04: where shots start, from the character's position */
} MoverShape;

typedef struct Mover {
    MoverVec start;          /* 0x00 */
    u8 unk_0c[8];
    MoverVec previous;       /* 0x14 */
    MoverVec position;       /* 0x20 */
    MoverVec velocity;       /* 0x2c */
    u8 unk_38[0x18];
    s32 flaps;               /* 0x50: boosts left before landing */
    u8 unk_54[0xc];
    u32 unk_60;              /* 0x60 */
    u32 flags;               /* 0x64 */
    u8 unk_68[8];
    s32 unk_70;              /* 0x70 */
    u8 unk_74[0x18];
    MoverVec *directions;    /* 0x8c */
    u8 unk_90[0x10];
    struct Mover *ground;    /* 0xa0: what it stands on */
    struct Mover *unk_a4;    /* 0xa4 */
    struct Mover *owner;     /* 0xa8 */
    u8 unk_ac[0x10];
    MoverShape *shape;       /* 0xbc */
    u8 unk_c0[0x24];
    u8 animation[0x18];      /* 0xe4 */
    u16 pressed;             /* 0xfc */
    u16 held;                /* 0xfe */
    u16 jumpTimer;           /* 0x100 */
    u16 unk_102;
    u8 unk_104[6];
    u16 shot;                /* 0x10a */
    u8 unk_10c[0x23];
    u8 onGround;             /* 0x12f */
    u8 shooting;             /* 0x130 */
    u8 landed;               /* 0x131 */
    u8 shotDone;             /* 0x132 */
    u8 unk_133[4];
    u8 fire;                 /* 0x137 */
    u8 unk_138[5];
    u8 character;            /* 0x13d */
    s8 direction;            /* 0x13e */
} Mover;

/* one per character */
typedef struct MoverSpeed {
    s16 walk;
    s16 jump;
    u16 jumpTime;
} MoverSpeed;

typedef struct MoverGame {
    u8 unk_00[0x1a];
    u8 mode;                 /* 0x1a */
    u8 unk_1b[0x181];
    u8 *directionMap;        /* 0x19c: direction for up, right, down, left and the diagonals */
} MoverGame;

typedef struct MoverStats {
    u8 unk_00[0x2c];
    s32 score;               /* 0x2c */
} MoverStats;

typedef struct MoverHud {
    u32 shot;                /* 0x00 */
    u8 unk_04[0x1c0];
    s32 locked;              /* 0x1c4 */
} MoverHud;

extern MoverSpeed data_02045f78[];
extern MoverStats *data_0208b28c;
extern MoverHud *data_0208b290;
extern MoverGame *data_0208b288;
extern Mover *data_02078e18;

extern void func_02001204(u32 id, u32 volume, u32 pan);
extern void func_0201980c(Mover *obj, int animation, int speed);
extern Mover *func_0201a9cc(MoverVec *position);
extern u32 func_02019954(Mover *obj, u32 index);
extern void func_02033a50(void *animation, u32 index);
extern void func_020304fc(Mover *obj);

/* turn to entry n of the direction map */
#define TURN_TO(obj, n) \
    (obj)->direction = data_0208b288->directionMap[n]

/* turn to entry n of the direction map and walk one step that way */
#define MOVE_TOWARDS(obj, speed, n) \
    TURN_TO(obj, n); \
    STEP_FORWARD(obj, speed)

/* walk one step in the current direction */
#define STEP_FORWARD(obj, speed) \
    (obj)->velocity.x += (speed) * (obj)->directions[(obj)->direction].x / 256; \
    (obj)->velocity.z += (speed) * (obj)->directions[(obj)->direction].z / 256

#endif
