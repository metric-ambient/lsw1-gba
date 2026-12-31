#include "functions.h"

struct G0802982C
{
    unsigned char unk000[0x293];
    unsigned char unk293;
    unsigned char unk294[0x1D8];
    unsigned int unk46C;
};

extern struct G0802982C gUnknown_03006B1C;
extern int gUnknown_0300368C[];
extern const unsigned char gUnknown_0804F3C4[];
extern const unsigned char gUnknown_0804F3B4[];
struct Ent0802982C
{
    unsigned char unk00[0x0C];
    unsigned short unk0C;
    unsigned char unk0E[0x6E];
};

extern unsigned char gUnknown_0300332C[];
extern unsigned char *gUnknown_0300340C;
void sub_080125F8(void);

void sub_0802982C(void)
{
    int found;
    unsigned int value;
    unsigned int i;

    sub_0801BE48();
    sub_080125F8();
    if (gUnknown_03006B1C.unk46C & 0x800000) {
        found = 0;
        value = 0;
        for (i = 0; i <= 12; i++) {
            if (gUnknown_0804F3C4[i] == gUnknown_0300368C[1]) {
                value = gUnknown_0804F3C4[i + 1];
                found = 1;
            }
        }
        if (found && value != 13)
            sub_08013DEC(0xF, value, 0);
        else
            sub_08013DB4(6);
    } else {
        unsigned int kind = gUnknown_0804F3B4[gUnknown_0300368C[1]];

        if (kind == 5) {
            gUnknown_03006B1C.unk293 = gUnknown_0300368C[3];
            sub_08042808();
        } else {
            sub_08013DEC(kind, 0, 0);
            ((struct Ent0802982C *)gUnknown_0300332C)[gUnknown_0300332C[0xB9]].unk0C = *(unsigned short *)(gUnknown_0300340C + 0xDA);
        }
    }
}
