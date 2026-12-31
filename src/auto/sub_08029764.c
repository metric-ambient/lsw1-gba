#include "functions.h"

struct Actor {
    unsigned char unk00;
    unsigned char kind;
    unsigned char unk02[3];
    unsigned char unk05;
    unsigned char unk06[0x4E];
    int unk54;
};

extern struct Actor *gUnknown_03006AF8;
extern int gUnknown_0300368C[];
extern unsigned char gUnknown_03006B1C[];
extern const unsigned char gUnknown_0804F3E0[];
extern int sub_0801BEB8(int);

void sub_08029764(void)
{
    unsigned char v = gUnknown_0804F3E0[gUnknown_03006AF8->kind + gUnknown_0300368C[1] * 4];

    if (v != 0xB9)
        gUnknown_03006AF8->unk54 = sub_0801BEB8(v);
    gUnknown_03006AF8->unk05 = RandomRange(30, 80);
    if (gUnknown_03006AF8->kind == 2) {
        if (gUnknown_0300368C[1] == 0) {
            unsigned char *p;

            sub_08046784(0, 0);
            sub_0801C404(11);
            p = gUnknown_03006B1C;
            p += 0x281;
            sub_08046784(*p, 1);
            sub_08046784(*p, 1);
        } else if (gUnknown_0300368C[1] == 7) {
            unsigned char *p;

            sub_08046784(0, 0);
            sub_0801C404(11);
            p = gUnknown_03006B1C;
            p += 0x281;
            sub_08046784(*p, 1);
            sub_08046784(*p, 1);
        }
    }
}
