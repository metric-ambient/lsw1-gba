struct Unk030049F0 {
    unsigned char filler0[0x2A3];
    unsigned char unk2A3[1];
};

extern struct Unk030049F0 gUnknown_030049F0;
extern const unsigned char gUnknown_0804BFE8[];

void sub_0801A72C(int index)
{
    gUnknown_030049F0.unk2A3[gUnknown_0804BFE8[index]] = 1;
}
