struct Entry {
    unsigned char unk0[0x42];
    unsigned short unk42;
    unsigned short unk44;
    unsigned char unk46[0x1E];
};

extern struct Entry gUnknown_03002C50[];

void sub_08006C7C(int i, int v)
{
    gUnknown_03002C50[i].unk42 = v;
    gUnknown_03002C50[i].unk44 |= 2;
}
