/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970(u8 *obj);
extern void func_0203bcc4();
extern void func_0203bc50(u8 *p);
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

typedef struct {
    u8 pad0[0x5a];
    u16 f5a;
    u16 f5c;
    u16 f5e;
    u8 pad1[0x28];
    s32 f88;
} Obj_0203bc50;

static inline void AdvanceAngle(u16 *a, s32 step) {
    *a += step;
    *a &= 0x3f;
}

static inline void Wave_0203bc50(Obj_0203bc50 *o, u16 *phase) {
    u16 angle = *phase;
    s32 scaled = data_02046bf0[(angle >> 2) & 0x1f] * o->f5a;
    if (angle >= 0x20) {
        o->f88 = -(scaled >> 5);
    } else {
        o->f88 = scaled >> 5;
    }
    AdvanceAngle(phase, (o->f5c + 4) >> 1);
}

static inline void AdvancePhase_0203bc50(u16 *phase, u16 speed)
{
  *phase += (speed + 4) >> 1;
  *phase &= 0x3f;
}

void func_0203bc50(u8 *p)
{
  Obj_0203bc50 *o = (Obj_0203bc50 *) p;
  u16 angle = o->f5e;
  s32 scaled = data_02046bf0[(angle >> 2) & 0x1f] * o->f5a;
  if (angle >= 0x20)
  {
    o->f88 = -(scaled >> 5);
  }
  else
  {
    o->f88 = scaled >> 5;
  }
  *(u16 *)(u32)(u64)(u32)&o->f5e += (o->f5c + 4) >> 1;
  *(u16 *)(u32)(u64)(u32)&o->f5e &= 0x3f;
  func_0203d970(p);
}

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);
