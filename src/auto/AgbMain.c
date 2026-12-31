#include "functions.h"
#include "globals.h"

void sub_08012390(void);
void sub_0801E430(void);
void sub_080172E8(void);
void sub_080178A0(void);
void sub_0801A0B8(void);
void sub_0800E230(void);
void sub_08013C60(void);

struct Timers {
    unsigned char unk00[0x1c];
    unsigned int unk1C;
    unsigned int unk20;
    unsigned char unk24[0x14];
    unsigned short unk38;
};

extern int gUnknown_03006B14;
extern struct Timers *gUnknown_030034A4;

void AgbMain(void)
{
    int a;
    int b;

    *(volatile unsigned short *)0x04000204 &= 0xFFE3;
    *(volatile unsigned short *)0x04000204 |= 0x4014;
    sub_0801862C(0x3f, 0x10);
    sub_0801713C();
    sub_08012390();
    sub_08013504();
    sub_08012E18();
    sub_0801E430();
    sub_0800DF7C();
    sub_080172E8();
    sub_0800E974();
    sub_0801D014();
    sub_0802C6E0();
    sub_080178A0();
    sub_08013BFC();
    sub_0802532C();
    sub_08000180();
    sub_08009E5C();
    sub_08015128();
    sub_0801829C();
    sub_0801A0B8();
    sub_08013FB4();
    sub_08011C64();
    sub_080315CC();
    sub_0800E170();
    sub_0801E378();
    sub_08004274();
    sub_0800E230();
    sub_08023F70();
    sub_080155D8();
    sub_0802BF5C();
    gUnknown_03006B14 = 0;
    gUnknown_030034A4->unk38 = 0;
    sub_0801731C();
    sub_0801BC88();
    sub_08012500(sub_0801E398);
    sub_080123E8();
    sub_0801DF2C();
    gUnknown_03006B18 = 2;
    for (;;) {
        sub_08013C60();
        do {
            sub_080125F8();
            a = gUnknown_030034A4->unk1C - gUnknown_030034A4->unk20;
            b = gUnknown_030034A4->unk20 - gUnknown_030034A4->unk1C;
            if (a >= 0)
                b = a;
        } while ((unsigned int)b < gUnknown_03006B18);
        gUnknown_030034A4->unk20 = gUnknown_030034A4->unk1C;
    }
}
