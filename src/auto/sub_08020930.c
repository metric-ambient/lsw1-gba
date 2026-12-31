#include "functions.h"
#include "globals.h"

struct Dialog {
    unsigned char pad00[0x6C];
    int f6C;
    int f70;
    unsigned char pad74[4];
    unsigned char f78;
    unsigned char f79;
    unsigned char f7A;
};

struct Struct_0300368C {
    unsigned char pad00[0x0C];
    int f0C;
    int f10;
    int f14;
};

extern int gUnknown_03006AFC[];
extern struct Dialog *gUnknown_030069D8;
extern unsigned char gUnknown_03006A2C[];
extern struct Struct_0300368C gUnknown_0300368C;
extern int gUnknown_030069E0;
struct Struct_03006690 {
    unsigned char f0[5];
    unsigned char f5;
    unsigned char f6;
};

extern struct Struct_03006690 gUnknown_03006690;
extern unsigned char gUnknown_0892B018[];
extern unsigned char gUnknown_0892AC50[];

void sub_08009F98(unsigned char *, int, int);
void sub_08020A58(void);

void sub_08020930(void)
{
    sub_08012500(sub_08020908);
    sub_0801E458(0);
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_08009F98(gUnknown_0892AC50, 0, 0x10);
    gUnknown_030069D8 = (struct Dialog *)gUnknown_03006A2C;
    sub_08020A58();
    gUnknown_0300368C.f10 = 0;
    gUnknown_0300368C.f14 = 0;
    gUnknown_0300368C.f0C = 0xDA;
    sub_0800EABC(2, 9, 0, 0);
    gUnknown_030069D8->f6C = 0;
    gUnknown_030069D8->f70 = 0xF0000;
    gUnknown_030069E0 = 4;
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3F, 2);
    }
    gUnknown_030069E4 = 0;
    gUnknown_030069E8 = 0;
    gUnknown_030069DC = 0;
    sub_08018670(0x2F, 1);
    sub_080186F0(0, 0x10, 5, 9);
    sub_080186A8(0, 0);
    sub_08018760();
    sub_08020DE0();
    // FAKE: the flag byte is read twice around the update
    ((volatile struct Struct_03006690 *)&gUnknown_03006690)->f6 &= 0xED;
    sub_08046784(0, 0);
    gUnknown_030069D8->f7A = 1;
    gUnknown_030069D8->f79 = gUnknown_03006690.f5;
    gUnknown_030069D8->f78 = 0;
}
