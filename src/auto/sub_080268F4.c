#include "functions.h"

struct Results {
    unsigned char done[0x30];
    unsigned char unk30;
    unsigned char unk31[7];
    int stats[3][3];
    int scores[3];
};

struct PlayerInfo {
    unsigned char stats[4];
    unsigned short score;
    unsigned short unk6;
};

struct Game {
    unsigned char unk0[0x14];
    struct PlayerInfo players[3];
    int active[3];
};

extern struct Results *gUnknown_03006AF0;
extern struct Results gUnknown_03006A2C;
extern int gUnknown_03006AFC[];
extern int gUnknown_0300368C[];
extern struct Game gUnknown_03004980;
extern unsigned char gUnknown_03004994[];
extern const unsigned int gUnknown_0804EB08;
extern const unsigned int gUnknown_0804EB0C;
extern const unsigned int gUnknown_0804EB10;
extern unsigned char gUnknown_0892B018[];
extern const unsigned char gUnknown_080716DC[];
extern const int gUnknown_08071680[];

void sub_08017978(int);

void sub_080268F4(void)
{
    unsigned int i;
    unsigned int j;
    unsigned char *stat;

    sub_0801E458(0);
    sub_08012544();
    gUnknown_03006AF0 = &gUnknown_03006A2C;
    sub_0802534C();
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080053D4(0, gUnknown_0804EB08);
    sub_080053D4(1, gUnknown_0804EB0C);
    sub_080053D4(2, gUnknown_0804EB10);
    sub_0800569C(0, 0);
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_08006AF0(0, 0, 0xA0);
    sub_08006AF0(1, 0, 0xA0);
    sub_08006AF0(2, 0, 0xA0);
    gUnknown_03006AF0->unk30 = 0;
    gUnknown_0300368C[5] = 0;
    gUnknown_0300368C[4] = 0;
    for (i = 0; i < 3; i++) {
        sub_0801BD2C();
        sub_08017F30(i);
        sub_0801BD50();
        sub_080179C0(i);
        sub_0802C428();
        if (gUnknown_03004980.active[i] != 0 && gUnknown_03004980.players[i].stats[0] != 0) {
            sub_08017978(i);
            gUnknown_03006AF0->done[i] = 1;
            gUnknown_03006AF0->scores[i] = gUnknown_03004980.players[i].score;
            for (j = 0; j < 3; j++) {
                gUnknown_03006AF0->stats[i][j] = sub_0801346C(100 * (gUnknown_03004980.players[i].stats[j] - gUnknown_080716DC[j]), gUnknown_08071680[j]);
                if (sub_0802CC4C(j))
                    gUnknown_03006AF0->stats[i][j] = 100;
            }
        } else {
            gUnknown_03006AF0->done[i] = 0;
        }
    }
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3F, 2);
    }
}
