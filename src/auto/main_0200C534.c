/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

int func_0200c534(u16 *out)
{
  u8 *p = (u8 *) func_0200a3a4(out);
  u16 buf[260];
  u16 i;
  int r0;
  r0 = func_0200a284(2, 9, 10);
  if (r0 != 0)
  {
    return r0;
  }
  if ((*((int *) (p + 0x13c))) == 0)
  {
    return 3;
  }
  buf[0] = (((*((volatile u16 *) 0x4000130)) | (*((volatile u16 *) 0x27fffa8))) ^ 0x2fff) & 0x2fff;
  r0 = func_0200bd54(p + 0x140, (u8 *) buf, (u8 *) (buf + 1));
  if (r0 != 0)
  {
    return r0;
  }
  out[0] = *((u16 *) (p + 0x95a));
  for (i = 0; i < 16; i++)
  {
    u16 *r = (u16 *) func_0200b670(p + 0x140, (u8 *) (buf + 1), i);
    if (r != 0)
    {
      u16 *d = out + i;
      d[2] = *r;
    }
    else
    {
      u16 *d = out + i;
      d[2] = 0;
    }
  }

  return 0;
}

int func_0200c638(int (*callback)(void *))
{
    u32 manager;
    int status;
    u32 value;
    u16 event[4];
    manager = func_0200a3a4();
    status = func_0200a284(2, 9, 10);
    if (status != 0) {
        return status;
    }
    func_02003514(*(u32 *)(manager + 4) + 0x18, 4);
    if (*(u32 *)(*(u32 *)(manager + 4) + 0x18) == 0) {
        return 3;
    }
    value = func_0200c150((u8 *)(manager + 0x140));
    *(u32 *)(manager + 0x13c) = 0;
    event[0] = 0x16;
    event[1] = value;
    callback(event);
    return 2;
}

int func_0200c6cc(int (*callback)(void *)) {
    u32 manager;
    int status;
    u16 event[4];
    u32 mask;
    manager = func_0200a3a4();
    status = func_0200a284(2, 9, 10);
    if (status) return status;
    func_02003514(*(u32 *)(manager + 4) + 0x10, 4);
    if (*(u32 *)(*(u32 *)(manager + 4) + 0x10) == 0) return 3;
    *(u32 *)(manager + 0x13c) = 1;
    mask = 0xffff;
    event[1] = func_0200c20c(manager + 0x140, 8, mask, 2, 1);
    event[0] = 0x15;
    callback(event);
    return 2;
}

int func_0200c774(u32 a, u16 b, u16 c, u16 d, u16 e) { int status; u32 manager; u16 *record; manager=func_0200a3a4(); status=func_0200a284(1,2); if(status)return status; func_0200a4d0(0x1e,a); record=*(u16**)(manager+0xc); record[0]=0x1e; record[1]=b; record[2]=c; record[3]=d; record[4]=e; status=func_0200a3b4(0x1e,0); return status==0?2:status; }
