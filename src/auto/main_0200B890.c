/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

void func_0200b890(u8 *p, int bit, int param_3) {
    u16 mask = (u16)(1 << bit);
    u16 avail = *(u16 *)(p + 0x80e);
    u16 idx;
    int r;
    if ((avail & mask) == 0) { return; }
    idx = *(u16 *)(p + 0x808);
    if ((mask & *(u16 *)(p + (idx << 9))) == 0) {
        if (*(u16 *)(p + 0x818) != 1) { return; }
        idx = (idx + 1) % 4;
        if ((mask & *(u16 *)(p + (idx << 9))) == 0) { return; }
    }
    r = func_0200b62c(p, avail, p + (idx << 9) + 4);
    if (param_3 != 0) {
        func_02004428(param_3, r, *(u16 *)(p + 0x810));
    } else {
        volatile u16 z = 0;
        func_02004410(z, r, *(u16 *)(p + 0x810));
    }
    func_02003ffc();
    *(u16 *)(p + (idx << 9)) &= ~mask;
    *(u16 *)(p + 2 + (idx << 9)) |= mask;
    func_02004010();
}

int func_0200b9a4(int param_1){u32 manager;u32 index;u32 obj;int result,status;status=func_0200a3a4();manager=status;if(!manager)return 3;obj=*(u32*)(manager+index*4+0xb8);if(obj==0x0200baec||obj==0x0200b9a4){return 0;}status=func_0200a284(2,9,10);if(status)return status;result=func_0200c7ec(manager+4,index,param_1+2,*(u16*)(param_1+0x18),*(u16*)(param_1+0x1c));return result;}

void func_0200baec(int param_1){u32 iVar4;s16 sVar2;int iVar3;iVar4=*(s32*)(param_1+0x1c);if(!iVar4)return;sVar2=*(s16*)(param_1+0x2);if(sVar2==7){func_0200b890((u8 *)0, 5, 0);return;}else if(sVar2!=9){;};sVar2=*(s16*)(param_1+0x4);if(sVar2==0x15){func_0200b890((u8 *)iVar4, 0, 0);}else if(sVar2==0x31){;}else{;}return;}

int func_0200bc30(int param_1){u32 manager;u32 index;u32 obj;int result,status;status=func_0200a3a4();manager=status;if(!manager)return 3;obj=*(u32*)(manager+index*4+0xb8);if(obj==0x0200baec||obj==0x0200b9a4){return 0;}status=func_0200a284(2,9,10);if(status)return status;result=func_0200c7ec(manager+4,index,param_1+2,*(u16*)(param_1+0x18),*(u16*)(param_1+0x1c));return result;}

int func_0200c150(u32 p) { int status; u32 manager; u32 index; u32 obj; status=func_0200a3a4(); manager=status; status=func_0200a284(2,9,10); if(status)return status; if(p==0)return 6; if(*(u16*)(p+0x80e)==0)return 3; index=*(u16*)(p+0x816); obj=*(u32*)(manager+index*4+0xb8); if(obj==0x0200baec || obj==0x0200b9a4) { func_0200ab18(index,0,0); *(u16*)(p+0x80e)=0; *(u16*)(p+0x81c)=0; return 0; } return 3; }

int func_0200c534(u16 *out) {
    u8 *p = (u8 *)func_0200a3a4(out);
    u16 buf[260];
    u16 i;
    int r0;
    r0 = func_0200a284(2, 9, 10);
    if (r0 != 0) { return r0; }
    if (*(int *)(p + 0x13c) == 0) { return 3; }
    buf[0] = ((*(volatile u16 *)0x4000130 | *(volatile u16 *)0x27fffa8) ^ 0x2fff) & 0x2fff;
    r0 = func_0200bd54(p + 0x140, buf, buf + 1);
    if (r0 != 0) { return r0; }
    out[0] = *(u16 *)(p + 0x95a);
    for (i = 0; i < 16; i++) {
        u16 *r = (u16 *)func_0200b670(p + 0x140, buf + 1, i);
        if (r != 0) { out[2 + i] = *r; } else { out[2 + i] = 0; }
    }
    return 0;
}

int func_0200c638(int (*callback)(void *)) { u32 manager; int status; u32 value; u16 event[2]; manager=func_0200a3a4(); status=func_0200a284(2,9,10); if(status!=0)return status; func_02003514(*(u32*)(manager+4)+0x18,4); if(*(u32*)(*(u32*)(manager+4)+0x18)==0) return 3; value=func_0200c150(manager+0x140); *(u32*)(manager+0x13c)=0; event[0]=0x16; event[1]=value; callback(event); return 2; }

int func_0200c6cc(int (*callback)(void *)) { u32 manager; int status; u16 result; manager=func_0200a3a4(); status=func_0200a284(2,9,10); if(status)return status; func_02003514(*(u32*)(manager+4)+0x10,4); if(*(u32*)(*(u32*)(manager+4)+0x10)==0)return 3; *(u32*)(manager+0x13c)=1; result=func_0200c20c(manager+0x140,8,(u32)(u16)0xffff,2); { u16 event[4]; event[0]=0x15; event[3]=result; callback(event); } return 2; }

int func_0200c774(u32 a, u16 b, u16 c, u16 d, u16 e) { 
    int status; 
    u32 manager; 
    u16 *record; 
    manager = func_0200a3a4(); 
    status = func_0200a284(1, 2); 
    if (status) return status; 
    func_0200a4d0(0x1e, a); 
    record = *(u16**) (manager + 0xc); 
    record[0] = 0x1e; 
    record[1] = b; 
    record[2] = c; 
    record[3] = d; 
    record[4] = e; 
    status = func_0200a3b4(0x1e, 0); 

    if (status == 0) {
        return 2;
    } else {
        return status;
    }
}

int func_0200c7ec(u32 a, u32 b, u32 c, u32 d, u32 e) {
    int result;
    result = func_0200a32c();
    if (result) return result;

    func_0200a4d0(0x1d, a);
    result = func_0200a3b4(0x1d, 4, b, c, d, e);

    if (result == 0) {
        return 2;
    }
    return result;
}
