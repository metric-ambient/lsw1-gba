struct S0804CDC0 {
    unsigned char unk0[0x58];
    int unk58;
    unsigned char unk5C[0x20];
};

extern const struct S0804CDC0 gUnknown_0804CDC0[];
extern int gUnknown_03006A00[];
extern int gUnknown_03006A1C;

void sub_080183C0(int, int, int);

void sub_080247D4(void)
{
    sub_080183C0(gUnknown_0804CDC0[gUnknown_03006A00[4]].unk58, 0, gUnknown_03006A1C);
}
