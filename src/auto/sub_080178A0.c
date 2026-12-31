#include "functions.h"

struct State4980 {
    unsigned char unk0[0xA];
    unsigned char unkA;
    unsigned char unkB[5];
    void *unk10;
};

extern struct State4980 gUnknown_03004980;
extern unsigned char gUnknown_03006B1C[];
extern void sub_08018198(int, int, void *);
extern void sub_08017EAC(void);

void sub_080178A0(void)
{
    unsigned int i;

    gUnknown_03004980.unk10 = sub_080135D0(0xA0);
    if (sub_080180B4() == 0) {
        sub_08018064();
        sub_08017948();
        for (i = 0; i < 3; i++)
            sub_08018198(i * 20 + 2, 1, gUnknown_03004980.unk10);
    }
    sub_0801D04C(gUnknown_03004980.unkA);
    gUnknown_03006B1C[0x283] = gUnknown_03004980.unkA;
    sub_08017EAC();
}
