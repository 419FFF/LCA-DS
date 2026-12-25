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

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);

typedef struct {
    u8 pad_0[0x4a];
    u16 unk_4a;
    u8 pad_4c[0x18];
    s16 unk_64;
    u8 pad_66[0x1e];
    s32 unk_84;
    u8 pad_88[0x10];
    s32 unk_98;
} Obj_0203bcc4;

static inline void StepPos_0203bcc4(s32 *pos, s32 delta) {
    *pos += delta;
}

static inline void StepVoid_0203bcc4(void *p, s32 delta) {
    *(s32 *)p += delta;
}

static inline void StepVol_0203bcc4(s32 *p, s32 delta) {
    *(volatile s32 *)p += delta;
}

static inline void tstPos_0203b0e4(u8 *obj, s32 delta) {
    *(s32 *)(obj + 0x84) += delta;
}

static inline void StepPosO_0203bcc4(Obj_0203bcc4 *o, s32 delta) {
    s32 *p = &o->unk_84;
    *p += delta;
}

static inline s32 StepPosR_0203bcc4(s32 *pos, s32 delta) {
    *pos += delta;
    return *pos;
}

static inline void StepPos2_0203bcc4(s32 *pos, s32 delta) {
    s32 v = *pos;
    *pos = v + delta;
}

static inline s32 *StepPosP_0203bcc4(s32 *pos, s32 delta) {
    *pos += delta;
    return pos;
}

static void StepPosN_0203bcc4(s32 *pos, s32 delta) {
    *pos += delta;
}

inline void StepPosE_0203bcc4(s32 *pos, s32 delta) {
    *pos += delta;
}

void func_0203bcc4(Obj_0203bcc4 *obj)
{
  int v;
  s32 new_var2;
  int new_var8;
  Obj_0203bcc4 *new_var4;
  s32 target;
  s32 step;
  Obj_0203bcc4 *new_var5;
  int new_var12;
  u16 new_var11;
  Obj_0203bcc4 *new_var6;
  unsigned long new_var7;
  Obj_0203bcc4 *new_var9;
  Obj_0203bcc4 *new_var10;
  int new_var;
  s32 *new_var3;
  target = (target = obj->unk_98);
  new_var2 = target;
  new_var8 = !obj->unk_84;
  if (target == 0)
  {
    return;
  }
  new_var9 = obj;
  if (new_var8)
  {
  }
  v = obj->unk_4a;
  step = target;
  step = ((s32) (v + obj->unk_84)) - step;
  if ((step == 0) || ((step = obj->unk_64 * 4, step > func_02012624(step))))
  {
    obj->unk_84 = target - v;
    obj->unk_98 = 0;
  }
  else
    if (1)
  {
    new_var5 = obj;
    target = 0;
    new_var7 = v;
    new_var12 = step > target;
    if (new_var12)
    {
      StepPos_0203bcc4(new_var3, -step);
      new_var3 = &new_var5->unk_84;
      new_var = new_var9->unk_4a;
      new_var = new_var2 - new_var;
      new_var11 = new_var9->unk_4a;
      if (((s32) (new_var5->unk_4a + new_var9->unk_84)) <= new_var9->unk_98)
      {
        target = 0;
        new_var10 = (new_var6 = new_var5);
        new_var9->unk_84 = new_var10->unk_98 - new_var11;
        new_var6->unk_98 = 0;
      }
    }
    else
    {
      new_var6->unk_84 = target - new_var7;
      new_var4 = new_var6;
      new_var6->unk_84 = new_var;
      StepPos_0203bcc4(new_var3, step);
      if (((s32) (new_var5->unk_4a + new_var4->unk_84)) >= new_var4->unk_98)
      {
        new_var4->unk_84 = new_var;
        new_var5->unk_98 = 0;
        if (obj->unk_84)
        {
        }
      }
    }
  }
  func_0203d970((u8 *) new_var9);
}
