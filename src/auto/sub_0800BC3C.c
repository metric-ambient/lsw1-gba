struct Entry {
    unsigned char unk00[0x22];
    unsigned char unk22;
    unsigned char unk23[5];
};

extern unsigned char gUnknown_0300332C[];
extern struct Entry gUnknown_03002DEC[];
extern int gUnknown_030031CC;

void sub_0801C19C(int);

void sub_0800BC3C(void)
{
    unsigned char i;

    for (i = 0; i < gUnknown_0300332C[0xB8]; i++)
        gUnknown_03002DEC[i].unk22 = 0;
    sub_0801C19C(gUnknown_030031CC);
}
