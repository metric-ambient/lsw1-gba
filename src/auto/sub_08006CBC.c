struct Unk03002C50 {
    unsigned char unk0[0x48];
    short unk48;
    short unk4A;
    unsigned char unk4C[0x18];
};

extern struct Unk03002C50 gUnknown_03002C50[];

void sub_08006CBC(int i, short a, short b)
{
    gUnknown_03002C50[i].unk48 = a;
    gUnknown_03002C50[i].unk4A = b;
}
