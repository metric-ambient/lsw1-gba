struct Unk {
    unsigned char unk0[0x2AA];
    unsigned char unk2AA[16];
};

extern struct Unk gUnknown_03006B1C;

void sub_0800C32C(unsigned char *p)
{
    gUnknown_03006B1C.unk2AA[p[5]] -= p[4];
}
