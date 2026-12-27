/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);

int func_02006660(Node660 *node, int param_2, int param_3)
{
    int ok = 0;
    void *irq = (void *)func_02003ffc();
    if (func_02006c1c(param_2, param_3) == 0) {
        Node660 *cur = data_020770a8;
        if (cur == 0) {
            data_020770a8 = node;
            data_020770ac.head = node;
            data_020770ac.c = 0;
            data_020770ac.b = 0;
            data_020770ac.a = 0;
        } else {
            while (cur->next != 0) {
                cur = cur->next;
            }
            cur->next = node;
            node->prev = cur;
        }
        node->val = func_02006cc0(param_2, param_3);
        ok = 1;
    }
    func_02004010(irq);
    return ok;
}
