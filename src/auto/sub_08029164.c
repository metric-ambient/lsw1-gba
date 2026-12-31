struct Sub08029164Stats {
    unsigned char _00[0x6C];
    unsigned short unk6C;
    unsigned short unk6E;
    unsigned short unk70;
    unsigned char unk72;
    unsigned char _73[5];
    unsigned char grade78;
    unsigned char grade79;
    unsigned char grade7A;
    unsigned char grade7B;
    unsigned char _7C[0x2A];
    unsigned char rank;
};

extern struct Sub08029164Stats *gUnknown_03006AF4;
extern const unsigned short gUnknown_0804EF34[];
extern const unsigned short gUnknown_0804EF3E[][4];
extern unsigned char gUnknown_03006DAE;
unsigned char sub_08029240(int value, int kind);

void sub_08029164(void)
{
    unsigned int total;
    unsigned int i;

    gUnknown_03006AF4->grade79 = sub_08029240(gUnknown_03006AF4->unk6C, 1);
    gUnknown_03006AF4->grade7A = sub_08029240(gUnknown_03006AF4->unk6E, 2);
    gUnknown_03006AF4->grade7B = sub_08029240(gUnknown_03006AF4->unk72, 3);
    gUnknown_03006AF4->grade78 = sub_08029240(gUnknown_03006AF4->unk70, 0);
    total = gUnknown_0804EF34[gUnknown_03006AF4->grade79] + gUnknown_0804EF34[gUnknown_03006AF4->grade7A]
          + gUnknown_0804EF34[gUnknown_03006AF4->grade7B] + gUnknown_0804EF34[gUnknown_03006AF4->grade78];
    for (i = 0; i <= 4; i++) {
        if (total < gUnknown_0804EF3E[gUnknown_03006DAE][i])
            return;
        gUnknown_03006AF4->rank = i + 1;
    }
}
