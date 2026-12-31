struct Unk08052178 {
    unsigned char unk0[8];
    unsigned short unk8;
    unsigned char unkA[0x2A];
};

extern const struct Unk08052178 gUnknown_08052178[];

unsigned short sub_0802D09C(int i)
{
    return gUnknown_08052178[i].unk8;
}
