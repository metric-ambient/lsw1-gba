struct Unk03006B1C {
    unsigned char filler0[0x3CE];
    unsigned char unk3CE[1];
};

extern struct Unk03006B1C gUnknown_03006B1C;

int sub_0802CAE0(int index, int bit)
{
    bit &= 7;
    return gUnknown_03006B1C.unk3CE[index] & (1 << bit);
}
