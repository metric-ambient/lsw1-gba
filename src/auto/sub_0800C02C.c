struct Unk03006B1C {
    unsigned char unk0[0x2AA];
    unsigned char unk2AA[8];
};
extern struct Unk03006B1C gUnknown_03006B1C;

void sub_0800C02C(void *p)
{
    unsigned char *q = p;
    gUnknown_03006B1C.unk2AA[q[5]] = gUnknown_03006B1C.unk2AA[q[4]];
}
