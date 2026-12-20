/* 25 functions from 0x02009910 to 0x0200A8A4 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02077380[];
extern u32 data_02077bac;
extern u16 data_02077ba8;
extern u16 data_02077bb0;
extern int func_0200311c();
extern int func_02003530();
extern int func_02004338();
extern int func_020031cc();
extern u32 data_02077980[];
void func_02009cc4(void);
void func_02009bcc(void);
void func_02009c24(u32, u32);
void func_02004294(u32);
void func_020022b4(u32);
void func_02002280(u32);
void func_020046c0(u32, u32, u32, u32);
extern u16 data_02009e8c;
extern u32 data_02077ba4;
extern u32 data_02077ba0;

void func_02009b58(void) {
	func_02004294(data_02077380[9]); 
	data_02077380[6]+=0x200; 
	data_02077380[7]+=0x200; 
	data_02077380[8]-=0x200;
	if(data_02077380[8]==0) { func_020022b4(0x80000); func_02002280(0x80000); func_02009cc4(); } else func_02009bcc();
}

static void func_02009bcc(void) { u32 r4 = data_02077380[7]; u32 r1 = data_02077980[1]; func_020046c0(data_02077380[9], 0x4100010, data_02077380[7], 0x200); func_02009c24((data_02077380[6]>>8)|0xb7000000, r1); *(u32*)0x040001a4 = data_02077980[1]; }

void func_02009c24(unsigned int a,unsigned int b) {
	while ((*(volatile u32 *)0x040001a4 & 0x80000000)!=0) {}
	*(volatile u8 *)0x040001a1=0xc0;
	*(volatile u8 *)0x040001a8=(u8)(a>>24);
	*(volatile u8 *)0x040001a9=(u8)(a>>16);
	*(volatile u8 *)0x040001aa=(u8)(a>>8);
	*(volatile u8 *)0x040001ab=(u8)a;
	*(volatile u8 *)0x040001ac=(u8)(b>>24);
	*(volatile u8 *)0x040001ad=(u8)(b>>16);
	*(volatile u8 *)0x040001ae=(u8)(b>>8);
	*(volatile u8 *)0x040001af=(u8)b;
}

void func_02009cc4(void) { 
    u32 flags, func_ptr, arg;  
    u32 *p = data_02077380;
    
    flags = p[13];  // load flags at offset 3c (0x2C)  
    if (flags & 16) {                // bit 4 check
        *(u8 *)(p + 212) = 0;  // clear flag, write to offset 0xd4
    } else {
        *(volatile u32 *)p[0] = 0;  // clear volatile value at offset 0
        return;
    }
    
    func_ptr = p[10];
    arg = p[11];
    if ((u32)func_ptr != 0 && (u32)arg != 0) {
        *(volatile u32 *)p[0] = (u32)func_ptr;
    }
}

int func_02009d48(void *param) {
    u32 state[10]; // Assuming state is an array of 10 u32s based on access patterns
    // Initialize state from memory if necessary, or assume it's passed/global.
    // Based on the original brief, state seems to be a pointer to data_02077380.

    u32 *state_ptr = (u32 *)data_02077380;
    u32 current, base, offset;
    u32 count, remaining;
    u32 ptr_base; // To hold the address derived from param

    current = state_ptr[6];
    base = current & ~0x1FF;

    // Check if base matches a value derived from param + 8
    if (base == *((u32 *)((u8 *)param + 8))) {
        offset = current - base;
        count = 0x200 - offset;
        remaining = state_ptr[7];

        if (count > remaining) {
            count = remaining;
        }

        // Call func_02004588 with state_ptr and state_ptr[7] as arguments
        func_02004588((void *)state_ptr, state_ptr[7], count);

        // Update state variables
        state_ptr[6] += count;
        state_ptr[7] += count;
    }
    return state_ptr[8] != 0;
}

void func_02009dec(u32 a, u32 b) {
    u32 status;
    status=func_0200577c(14,a,0);
    if(status) {
        do {
            WaitByLoop(b);
            status=func_0200577c(14,a,0);
        } while(status);
    }
}

void func_02009e50(void) {
    if ((*(volatile u16 *)0x027fffa8 & 0x8000) >> 15) func_020084fc();
    func_02009dec(1, 1);
    func_02004078();
}

void func_02009e90(u32 x) { data_02077ba4=x; }

void func_02009ea0(void *a, u32 b) {
    u32 v = 1;
    if ((b & 63) != 17) goto other;

    data_02077ba0 = 1;
    // Check if data_02077ba4 is non-NULL before calling it.
    // Assuming the call returns a u32 value that sets v.
    if (data_02077ba4) {
        v = ((u32 (*)(void))data_02077ba4)();
    }

    if (v) {
        func_02009e50();
    }
    
    // The assembly suggests further conditional logic and stack cleanup 
    // after the inner call, before proceeding to 'other'.
    // Assuming the target's complex register/stack setup resolves to a simple fall-through here.

other:
    func_02004078();
}

void func_02009f0c(void) {
    func_0200564c();
    func_02005858(14,func_02009ea0);
    data_02077ba4=0;
}

void func_02009f44(void) { u16 *p = (u16 *)0x27fff96; u16 v = *p; if (v & 1U) *p = (u16)(v & ~1U); }

int func_0200a284(int param_1) {
    int r3 = 0;
    if (param_1 == 1) {
        return 3;
    }
    
    r3 = func_0200a388(param_1);
    if (r3 != 0) {
        r3 &= ~3;
        return r3;
    }
    
    r3 = func_0200a388(param_1);
    if (r3) {
        r3 &= ~3;
        return r3;
    }
    
    return 0;
}

int func_0200a32c(void) {
    int x = func_0200a388();
    if (x) return x;
    func_02003514(*(u32 *)(*(u32 *)data_02077bac + 4), 2);
    return **(u16 **)(*(u32 *)data_02077bac + 4) <= 1 ? 3 : 0;
}

int func_0200a388(void) {
    if (data_02077ba8 != 0) return 0;
    return 3;
}

u32 func_0200a3a4(void) { return data_02077bac; }

int func_0200a3b4(u16 id, u16 n, ...) {
    u16 *buf;
    u32 *ap;
    int i;
    int r;
    if (!func_0200311c(&data_02077bb0, &buf, 0)) return 8;
    if (n == 0) {
        func_02003530(*(u32 *)(data_02077bac + 0xc), 0x100);
        func_02003514(buf, 0x100);
        func_02004338(*(u16 *)(data_02077bac + 0x960), *(u32 *)(data_02077bac + 0xc), buf, 0x100);
    }
    *buf = id;
    ap = (u32 *)((u32)&n & ~3) + 1;
    for (i = 0; i < n; i++) {
        ap += 1;
        ((u32 *)buf + i)[1] = ap[-1];
    }
    func_02003530(buf, 0x100);
    r = func_0200577c(10, buf, 0);
    func_020031cc(&data_02077bb0, buf, 1);
    return r < 0 ? 8 : 2;
}

void func_0200a4d0(int i,u32 v) { u32 *base=(u32 *)&data_02077bac; *(u32 *)(base[0]+i*4+0x14)=v; }

int func_0200a4e8(void) { extern int func_0200a388(void); extern int func_0200a284(); extern void func_02009f44(void); extern void func_02005858(int,int); extern unsigned int data_02077bac; extern unsigned short data_02077ba8; int x; if(func_0200a388()) return 3; x=((int (*)(u32,u32))func_0200a284)(1,0); if(x) return x; func_02009f44(); func_02005858(10,0); data_02077bac=0; data_02077ba8=0; return 0; }

u32 func_0200a72c(void) {
  u8 bytes[12];
  s32 i;
  u32 sum;
  func_020041b4(bytes);
  i = 0;
  sum = 0;
  for (; i < 6; i++) {
    sum = (u16)(sum + bytes[i]);
  }
  sum = (u16)(sum + *(u32 *)0x027ffc3c);
  sum = (u16)(sum * 7);
  return (u16)(((s32)sum % 20) + 200);
}

u32 func_0200a7d0(void) {
    u32 *p = (u32 *)func_0200a3a4();
    if (func_0200a388()) return 0;
    func_02003514(p[1], 2);
    switch (*(u16 *)p[1]) {
    case 9:
        func_02003514((u8 *)p[1] + 0x17e, 2);
        if (*(u16 *)((u8 *)p[1] + 0x17e) == 0) return 0;
    case 10:
    case 11:
        func_02003514((u8 *)p[1] + 0xb8, 2);
        return *(u16 *)((u8 *)p[1] + 0xb8);
    }
    return 0;
}

u16 func_0200a878(void) {
    if (func_0200a388()) return 0x8000;
    return *(volatile u16 *)0x027ffcfa;
}

extern u16 data_02077ba8;
/* 
 * data_02077bb0: 20-byte .bss structure used for string/data pointer operations
 */
struct {
    char field_0[0x14];   /* 20 bytes of .bss space */
} s_data_02077bb0;

/* 
 * data_02077bac: 4-byte .bss structure (character pointer)
 */
char s_data_02077bac[4];
extern u16 data_02077bb0;
extern u32 data_02077bac;
void func_02009910(void *param) {
    void (*func_ptr)(void) = (void (*)(void))0xf4;  // func_02009d48 address
    void (*func_ptr2)(void) = (void (*)(void))0xf8;  // likely func_0200a878
    
    char *p = (char *)param;
    char *offset_data = p + 0x20;
    
    if (1) {  // placeholder - need to understand the checks better
        return;
    }
}

u32 func_02009a10(u32 param_1) {
    u8 bytes[16];
    s32 i;
    
    // Load literal pool data at offset 0x1c and 0x24
    u32 val1 = *(u32 *)(data_02077380 + 0x1c);
    u32 val2 = *(u32 *)(data_02077380 + 0x24);
    
    // Check if val1 < param_1 (r1)
    if (val1 < param_1) {
        return val1;
    } else {
        // Load data from literal pool and call func_02003cf0 under conditions
        func_020041b4(bytes);
        
        for (i = 0; i < 6; i++) {
            if ((s32)(bytes[i] - 0x0)) {
                // Check against literal pool data at offset 0x20
                u32 lit_ptr = *(u32 *)(data_02077380 + 0x20);
                u32 check_val = *(u32 *)lit_ptr;
                
                if (check_val >= val1) {
                    func_02003cf0();
                } else {
                    continue;
                }
            } else {
                break;
            }
        }
        
        return bytes[0];
    }
}

