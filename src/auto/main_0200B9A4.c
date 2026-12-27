/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

void func_0200b9a4(u8 *p)
{
    typedef struct {
        u8 buf[4][0x200];
        u16 size[4];
        u16 write;
        u8 pad80a[0xa];
        u16 unk_814;
        u8 pad816[6];
        u16 state;
    } Recv;
    u8 *work = (u8 *)func_0200a3a4(p);
    Recv *recv = *(Recv **)(p + 0x1c);
    u16 *src;
    u32 n;

    if (recv == 0) return;
    if (*(u16 *)(p + 2) == 0) {
        switch (*(u16 *)(p + 4)) {
        case 7:
            return;
        case 9:
            return;
        case 0x15:
            break;
        default:
            return;
        }
        n = *(u16 *)(p + 0x10);
        if (n != recv->unk_814 && n > 0x200) n = 0x200;
        func_02003514(*(u8 **)(work + 4) + 0x184, 2);
        if (n < 4) return;
        src = *(u16 **)(p + 0xc);
        if (*src == 0) return;
        if ((1 << *(u16 *)(*(u8 **)(work + 4) + 0x184)) == 0) return;
        func_02004428(src, recv->buf[recv->write], n);
        recv->size[recv->write] = *(u16 *)(p + 0x1a) >> 1;
        recv->write = (recv->write + 1) % 4;
        return;
    }
    recv->state = 5;
}
