#include "functions.h"

struct SubEntry {
    unsigned char unk00[0x58];
    int unk58;
};

struct MainStruct {
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    unsigned char unk04;
    unsigned char unk05[3];
    unsigned char unk08[0x10];
    int unk18;
    unsigned char unk1C[0x22];
    unsigned char unk3E;
    unsigned char unk3F[9];
    int unk48;
    unsigned char unk4C[4];
    struct SubEntry **unk50;
};

struct LevelInfo {
    int unk00[5];
    int unk14[1];
};

extern struct MainStruct *gUnknown_03006AF8;
extern int gUnknown_0300368C[];
extern struct LevelInfo *const gUnknown_0804F380[];

extern void sub_0801D7A4(void *);

void sub_08029B2C(int index)
{
    unsigned int i;
    int v = gUnknown_0804F380[gUnknown_0300368C[1]]->unk14[index];

    if (v == -1) {
        gUnknown_0300368C[4] = 2;
        gUnknown_03006AF8->unk01++;
        gUnknown_03006AF8->unk02 ^= 1;
        if (gUnknown_0804F380[gUnknown_0300368C[1]]->unk00[gUnknown_03006AF8->unk01] == 0
            || gUnknown_03006AF8->unk01 > 4)
            gUnknown_03006AF8->unk04 = 1;
    } else if (v == -2) {
        gUnknown_0300368C[4] = 2;
        if (gUnknown_03006AF8->unk48 != 0)
            sub_0801D858(gUnknown_03006AF8->unk08);
        if (gUnknown_0804F380[gUnknown_0300368C[1]]->unk00[gUnknown_03006AF8->unk01] == 0
            || gUnknown_03006AF8->unk01 > 4)
            gUnknown_03006AF8->unk04 = 1;
    } else {
        if (gUnknown_03006AF8->unk48 != 0)
            sub_0801D858(gUnknown_03006AF8->unk08);
        gUnknown_03006AF8->unk18 = gUnknown_0804F380[gUnknown_0300368C[1]]->unk14[index];
        if (gUnknown_03006AF8->unk48 == 0)
            sub_0801D7A4(gUnknown_03006AF8->unk08);
        if (gUnknown_03006AF8->unk3E > 3) {
            for (i = 3; i <= gUnknown_03006AF8->unk3E; i++)
                gUnknown_03006AF8->unk50[i]->unk58 &= ~1;
            gUnknown_03006AF8->unk03 = 1;
        }
    }
}
