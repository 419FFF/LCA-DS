#include "common.h"

extern u8 data_0208b288[];
extern u32 data_0208b284;
extern u8 data_0208b554[];
extern u32 data_0208b26c;
extern u32 data_02078dc8;
extern u8 data_02045c34[];
extern u8 data_02047e30[];
extern u8 data_02047d28[];
extern u8 data_02047854[];
extern u8 data_02047e40[];
extern u8 data_02047e4c[];
extern u8 data_02047a60[];
extern u32 data_02047d50;
extern u32 data_02047e5c;
extern u32 data_0208b26c;

void func_0203f370(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);

void func_0202309c(void) {
    s8 cVar1;
    u8 uVar1;
    cVar1 = (*(s8 **)data_0208b288)[0x22];
    switch (cVar1) {
    case 0:
        func_0203f370(0, 0x21, 0xb, 8, 10, 3);
        break;
    case 1:
        func_0203f370(10, 0x21, 0xb, 8, 10, 3);
        break;
    case 2:
        func_0203f370(0x14, 0x21, 0xb, 8, 10, 3);
        break;
    }

    uVar1 = (*(s8 **)data_0208b288)[0x10];
    if (uVar1 != 0) {
        func_0203f370(0, 0x24, 0xb, 0xe, 10, 2);
    } else {
        func_0203f370(10, 0x24, 0xb, 0xe, 10, 2);
    }

    uVar1 = (*(s8 **)data_0208b288)[0x11];
    if (uVar1 != 0) {
        func_0203f370(0x10, 0x1e, 0xd, 0x13, 6, 3);
        return;
    }
    func_0203f370(0x16, 0x1e, 0xd, 0x13, 6, 3);
}

void func_02023210(void)
{
  int iVar6;
  int iVar7;
  u8 bVar3;
  u16 uVar2;
  u8 cVar1;

  *(u32 *)&data_0208b26c = 0;
  func_020013e8(0xc0, (u32)data_0208b554, 0x400);
  func_0201ac90();
  func_020243e8();
  func_020291e4();
  func_020345d0(*(u32 *)(*(u8 **)&data_0208b284 + 0x168), (u32)data_02078dc8);
  (*(u8 **)&data_0208b284)[0x1b] = 0;
  *(u32 *)((*(u8 **)&data_0208b284) + 0x38) = 0;
  *(u32 *)((*(u8 **)&data_0208b284) + 0x34) = *(u32 *)((*(u8 **)&data_0208b284) + 0x38);
  *(u32 *)((*(u8 **)&data_0208b284) + (*(u8 **)&data_0208b284)[0x18] * 0x34 + 0x88) = 0;
  *(u32 *)((*(u8 **)&data_0208b284) + 0x84) = *(u32 *)((*(u8 **)&data_0208b284) + 0x88);
  *(u32 *)((*(u8 **)&data_0208b284) + (*(u8 **)&data_0208b284)[0x18] * 0x34 + 0x90) = 0;
  *(u32 *)((*(u8 **)&data_0208b284) + 0x8c) = *(u32 *)((*(u8 **)&data_0208b284) + 0x90);
  func_02026900();
  func_02026828(((u32 *)data_02047d28)[(*(u8 **)&data_0208b284)[0x128]]);
  *(u32 *)&data_0208b26c = 0;
  func_020012c0(6);
  func_02000fb4(3);
  func_020011cc();
  cVar1 = (*(u8 **)&data_0208b284)[0x1a];
  while (cVar1 == 0) {
    func_020013c4();
    func_0203ef0c(0);
    func_0203ee30();
    bVar3 = 0;
    iVar6 = func_0203ed94(0, 4);
    if (iVar6 != -1) {
      iVar7 = iVar6;
    }
    uVar2 = *(u16 *)data_0208b554;
    if (((uVar2 & 1) == 0) && (iVar6 < 0)) {
      if ((uVar2 & 0x80) != 0) {
        iVar7 = iVar7 + 1;
        bVar3 = 1;
        if (3 < iVar7) {
          iVar7 = 0;
        }
      }
      if ((uVar2 & 0x40) != 0) {
        iVar7 = iVar7 - 1;
        bVar3 = 1;
        if (iVar7 < 0) {
          iVar7 = 3;
        }
      }
    } else {
      bVar3 = 1;
      switch (iVar7) {
      case 0:
        (*(u8 **)&data_0208b284)[0x1a] = 3;
        break;
      case 1:
        (*(u8 **)&data_0208b284)[0x1a] = 8;
        break;
      case 2:
        (*(u8 **)&data_0208b284)[0x1a] = 5;
        break;
      case 3:
        (*(u8 **)&data_0208b284)[0x1a] = 9;
      }
    }
    if (bVar3) {
      func_02001204(0x1e, 0x3f, 0);
      func_0203f370(0, 0x18, 8, 2, 0x10, 3);
      func_0203f370(0, 0x1b, 8, 6, 0x10, 3);
      func_0203f370(0, 0x1e, 8, 10, 0x10, 4);
      func_0203f370(0, 0x22, 8, 0xf, 0x10, 3);
      switch (iVar7) {
      case 0:
        func_0203f370(0x10, 0x18, 8, 2, 0x10, 3);
        break;
      case 1:
        func_0203f370(0x10, 0x1b, 8, 6, 0x10, 3);
        break;
      case 2:
        func_0203f370(0x10, 0x1e, 8, 10, 0x10, 4);
        break;
      case 3:
        func_0203f370(0x10, 0x22, 8, 0xf, 0x10, 3);
      }
    }
    *(u8 *)data_0208b288 = 1;
    cVar1 = (*(u8 **)&data_0208b284)[0x1a];
  }
  func_020011cc();
  func_020010c0(2);
  if ((*(u8 **)&data_0208b284)[0x1a] == 3) {
    func_0201d1a4();
  }
}

extern u8 data_02047e64[];
extern u8 data_02078df0[];
extern u8 data_02078dd4[];
extern u8 data_02047e74[];
extern u8 data_02047e80[];
extern u8 data_02047e8c[];
extern u8 data_0208b954[];
extern u8 data_02047e98[];
extern u8 data_02045c74[];
void func_020235fc(void)
{
    s32 sp4;
    s32 sp8;
    s32 r10;
    s32 r9;
    s32 r8;
    s32 r0;
    u8 *ctx;
    u16 keys;

    r10 = 0;
    func_020010c0(3);
    *(u32 *)&data_0208b26c = 0;
    func_020013e8(0xc0, (u32)data_0208b554, 0x400);
    func_0201ac90();
    if ((*(u8 **)&data_0208b284)[0x12b] != 0) {
        func_02026900(data_02047e40);
    } else {
        func_02026900(data_02047e4c);
    }
    func_02026828(((u32 *)data_02047a60)[(*(u8 **)&data_0208b284)[0x128]]);
    func_02024170(0, 1);
    func_02025300();
    func_020345d0(*(u32 *)(*(u8 **)&data_0208b284 + 0x168), (u32)data_02047d50);
    *(u32 *)&data_0208b284 = (u32)data_02047e5c;
    func_02000fb4(3);
    ctx = *(u8 **)&data_0208b284;
    if (ctx[0x1a] == 2) {
        sp4 = 0x1e;
        sp8 = 0x3f;
        do {
            r8 = func_020013c4();
            if (r8 != 0) {
                func_020011cc();
            }
            ctx = *(u8 **)&data_0208b284;
            func_020013e8(0, *(u32 *)(ctx + ctx[0x17] * 0x34 + 0x80), 0x800);
            func_0203ef0c(0);
            func_0203ee30();
            keys = *(u16 *)data_02047e64;
            r9 = 0;
            r8 = 0;
            if (keys & 0x80) {
                r9 = 1;
                r10++;
            }
            if (keys & 0x40) {
                r10--;
                r9 = 1;
            }
            if (r10 > 1) {
                r10 = 0;
            }
            r0 = func_0203ed94(data_02047e74, 2);
            if (r0 != -1) {
                r10 = r0;
            }
            if (!(keys & 1)) {
                if (r0 >= 0) {
                    r9 = 1;
                    if (r10 == 0) {
                    } else if (r10 == 1) {
                        r8 = 2;
                    }
                }
            } else {
                r8 = 1;
            }
            if (r9 != 0) {
                func_02001204(sp4, sp8, 0);
            }
            func_02024170(r10, 1);
            func_02025120(r8);
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            *(u8 *)data_02047e80 = 1;
            ctx = *(u8 **)&data_0208b284;
            if (*(u16 *)ctx != 0) {
                (*(u16 *)ctx)--;
            }
        } while (*(u8 *)(*(u8 **)&data_0208b284 + 0x1a) == 2);
    }
    func_02000fb4(3);
}

