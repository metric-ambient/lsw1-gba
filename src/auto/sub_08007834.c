struct Entry {
    unsigned char unk0[0x44];
    int unk44;
    unsigned char unk48[0xC];
};

extern struct Entry gUnknown_03002E14[];

void sub_08007834(int a, int i)
{
    gUnknown_03002E14[i].unk44 = a;
}
