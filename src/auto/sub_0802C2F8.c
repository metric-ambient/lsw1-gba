#include "functions.h"

struct State {
    unsigned char unk000[0x280];
    unsigned char unk280;
    unsigned char unk281;
    unsigned char unk282[0x295 - 0x282];
    unsigned char unk295;
    unsigned char unk296[3];
    unsigned char unk299[0x3AC - 0x299];
    int unk3AC;
    unsigned char unk3B0[6];
    unsigned short unk3B6[3];
    unsigned short unk3BC[3];
    unsigned short unk3C2[3];
    unsigned char unk3C8[6];
    unsigned char unk3CE[14];
    unsigned char unk3DC[14];
    unsigned short unk3EA[14];
    unsigned short unk406[14];
    unsigned short unk422[14];
    unsigned char unk43E[2];
    int unk440;
    unsigned char unk444[2];
    unsigned short unk446;
    unsigned short unk448;
};

struct Save {
    unsigned char unk0[8];
    unsigned char unk8;
    unsigned char unk9;
};

extern struct State gUnknown_03006B1C;
extern struct Save gUnknown_03004980;

void sub_08017CF0(void *, int);

void sub_0802C2F8(void)
{
    unsigned int i;

    sub_08017C94(gUnknown_03006B1C.unk296, 3);
    sub_08017C94(&gUnknown_03006B1C.unk3AC, 4);
    sub_08017C94(&gUnknown_03006B1C.unk295, 1);
    for (i = 0; i < 3; i++)
        sub_08017C94(&gUnknown_03006B1C.unk3B6[i], 2);
    for (i = 0; i < 3; i++)
        sub_08017C94(&gUnknown_03006B1C.unk3BC[i], 2);
    for (i = 0; i < 3; i++)
        sub_08017C94(&gUnknown_03006B1C.unk3C2[i], 2);
    for (i = 0; i < 14; i++)
        sub_08017CF0(&gUnknown_03006B1C.unk3DC[i], 1);
    for (i = 0; i < 14; i++)
        sub_08017C94(&gUnknown_03006B1C.unk3EA[i], 2);
    for (i = 0; i < 14; i++)
        sub_08017C94(&gUnknown_03006B1C.unk406[i], 2);
    for (i = 0; i < 14; i++)
        sub_08017C94(&gUnknown_03006B1C.unk422[i], 2);
    sub_08017C94(&gUnknown_03006B1C.unk440, 4);
    sub_08017C94(gUnknown_03006B1C.unk3CE, 14);
    sub_08017C94(&gUnknown_03006B1C.unk446, 2);
    sub_08017C94(&gUnknown_03006B1C.unk448, 2);
    gUnknown_03004980.unk9 = gUnknown_03006B1C.unk281;
    gUnknown_03004980.unk8 = gUnknown_03006B1C.unk280;
}
