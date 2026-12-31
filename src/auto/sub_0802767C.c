#include "functions.h"

struct Sub0802767CObj {
    unsigned char pad0[0x58];
    unsigned int flags;
};

struct Sub0802767CMenu {
    unsigned int unk0;
    unsigned int a;
    unsigned int b;
};

struct Sub0802767CItem {
    int unk0;
    int value;
    int unk8;
};

extern struct Sub0802767CMenu *gUnknown_03006AF0;
extern const struct Sub0802767CItem gUnknown_0804EACC[];
extern unsigned char gUnknown_03000120[];
extern unsigned char gUnknown_08E00BA4[];
extern unsigned char gUnknown_08E00A58[];

extern unsigned int sub_0802D28C(int arg0, int arg1, int arg2, int arg3);
extern void sub_08009F98(int a, int b, int c);
extern void sub_08000C7C(unsigned int arg0, void *arg1, void *arg2, int arg3);

void sub_0802767C(void)
{
    sub_08009F98((int)gUnknown_08E00BA4, 0x70, 0x10);
    gUnknown_03006AF0->a = sub_0802D28C(-20, gUnknown_0804EACC[0].value + 3, (int)gUnknown_03000120, 7);
    sub_08000C7C(gUnknown_03006AF0->a, gUnknown_03000120, gUnknown_08E00A58, 0);
    ((struct Sub0802767CObj *)gUnknown_03006AF0->a)->flags |= 0x10;
    gUnknown_03006AF0->b = sub_0802D28C(0x104, gUnknown_0804EACC[0].value + 3, (int)gUnknown_03000120, 7);
    sub_08000C7C(gUnknown_03006AF0->b, gUnknown_03000120, gUnknown_08E00A58, 0);
    *(unsigned char *)(gUnknown_03006AF0->b + 0xB3) |= 0x10;
    ((struct Sub0802767CObj *)gUnknown_03006AF0->b)->flags |= 0x10;
    sub_08009F6C((int)gUnknown_08E00BA4, 0x10, 0x10);
}
