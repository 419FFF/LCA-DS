/* 13 functions from 0x0203309C to 0x02033FAC (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02046578[];

typedef struct {
    u8 unk_0[0xc];
    u32 flags;
    u8 unk_10[0x10c];
    u32 frameCount;
} VBlankState;
typedef struct {
    u8 unk_0[0x3ff8];
    u32 irqCheck;
} DtcmArea;
extern u16 data_02075120;
extern u8 data_0208b258;
extern u32 data_0208b280;
extern VBlankState *data_0208b288;
extern u32 data_0208b27c;
extern void (*data_0208b284)(void);
extern u8 data_027c0000[];
void func_0203f884(void);
void func_0203e69c(void);

void func_02033ee4(void)
{
    if (data_0208b27c != 0) {
        if ((data_0208b288->flags & 0x400) == 0) {
            func_0203f884();
            if (data_0208b284 != 0) {
                data_0208b284();
            }
        }
        if (data_02075120 == 0) {
            data_0208b280++;
            data_0208b258++;
            data_0208b288->frameCount++;
        }
    }
    ((DtcmArea *)data_027c0000)->irqCheck |= 1;
    func_0203e69c();
}
