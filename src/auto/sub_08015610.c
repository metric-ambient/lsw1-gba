struct Entry {
    unsigned char unk0[6];
    unsigned char flags;
    unsigned char unk7;
};

extern struct Entry gUnknown_030048A0[];

void sub_08015610(int index)
{
    gUnknown_030048A0[index].flags |= 2;
}
