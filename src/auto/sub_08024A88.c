#include "functions.h"

struct Ent {
    void *p;
    unsigned char pad[120];
};

struct Mode {
    int cur;
    int paused;
};

extern unsigned int gUnknown_030036A4;
extern void *gUnknown_03006A00;
extern unsigned char gUnknown_0300332C[];
extern unsigned char gUnknown_03006B1C[];
extern unsigned int gUnknown_03006B14;
extern struct Mode gUnknown_0300368C;
extern unsigned char gUnknown_030024EC[];

void CpuSet(const void *src, void *dest, unsigned int count);
void sub_08004958(void);
void sub_0802E2CC(void *);
void sub_080004C0(void *);
void sub_08008400(void);

void sub_08024A88(void)
{
    unsigned int mode;
    int resume;

    mode = gUnknown_030036A4 & ~0x80;
    if (mode == 6 || mode == 7)
        resume = 1;
    else
        resume = 0;
    if (resume) {
        CpuSet((void *)0x05000200, gUnknown_03006A00, 0x100);
        sub_0800A2E8();
    }
    sub_08018840(0x3F, 2);
    sub_08004958();
    sub_0800F8EC();
    if (resume) {
        sub_0802E2CC(((struct Ent *)gUnknown_0300332C)[gUnknown_0300332C[0xB9]].p);
        sub_080040F0();
        sub_08024D20();
        sub_0801C8DC();
    } else {
        sub_0801B0C8();
        sub_0801603C();
        sub_0801607C();
        sub_080040C8();
        sub_0803F2F0();
        sub_0801C1D8();
        gUnknown_03006B1C[0x464] = resume;
        sub_0801BE48();
    }
    sub_08012544();
    if (gUnknown_03006B14 & 0x80000)
        gUnknown_03006B14 |= 0x400000;
    if (gUnknown_0300368C.paused == 0) {
        sub_0801C2CC();
        sub_0800E6A8();
        sub_08014098();
    }
    if (!resume) {
        sub_08015640(0);
        sub_08015640(1);
        sub_08015640(2);
        sub_08015640(3);
        sub_08015640(4);
        if (gUnknown_03006B1C[0x294] == 0x23 || gUnknown_03006B1C[0x294] == 0x2B)
            sub_08015640(5);
        gUnknown_03006B1C[0x294] = gUnknown_03006B1C[0x293];
    }
    sub_080004C0(gUnknown_030024EC);
    if (!resume)
        sub_08004380();
    sub_0800A040();
    sub_08006928(0);
    sub_08008400();
    gUnknown_03006B14 &= ~0x40000000;
}
