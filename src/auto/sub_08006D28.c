struct Entry {
    unsigned char unk0[0x3A];
    unsigned short unk3A;
    unsigned char unk3C[0x8];
    unsigned short unk44;
    unsigned char unk46[0x1E];
};

extern struct Entry gUnknown_03002C50[];

void sub_08006D28(int i, int v)
{
    gUnknown_03002C50[i].unk3A = v;
    gUnknown_03002C50[i].unk44 |= 4;
}
