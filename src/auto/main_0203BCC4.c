/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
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

static inline void StepDir_0203bcc4(s32 *pos, s32 delta, s32 back) {
    if (back) {
        *pos -= delta;
    } else {
        *pos += delta;
    }
}

static inline void StepChecked_0203bcc4(s32 *pos, s32 delta) {
    if (delta == 0) return;
    *pos += delta;
}

void func_0203bcc4(Obj_0203bcc4 *obj)
{
    s32 diff;
    s32 target;
    s32 pos;
    s32 step;

    target = obj->unk_98;
    if (target == 0) {
        return;
    }
    pos = obj->unk_4a;
    diff = pos + obj->unk_84 - target;
    if (diff == 0 || (step = obj->unk_64 << 2, step > func_02012624(diff))) {
        obj->unk_84 = target - pos;
        obj->unk_98 = 0;
    } else if (diff > 0) {
        *(s32 *)(s32)(s64)(s32)&obj->unk_84 -= step;
        if (obj->unk_4a + obj->unk_84 <= obj->unk_98) {
            obj->unk_84 = obj->unk_98 - obj->unk_4a;
            obj->unk_98 = 0;
        }
    } else {
        *(s32 *)(s32)(s64)(s32)&obj->unk_84 += step;
        if (obj->unk_4a + obj->unk_84 >= obj->unk_98) {
            obj->unk_84 = obj->unk_98 - obj->unk_4a;
            obj->unk_98 = 0;
        }
    }
    func_0203d970((u8 *)obj);
}
