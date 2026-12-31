struct Unk03003250 {
    unsigned char filler0[0x1C];
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

extern struct Unk03003250 gUnknown_03003250;
extern struct Unk03003250 gUnknown_03003290;

void sub_0800EA7C(void)
{
    gUnknown_03003250.unk1C = gUnknown_03003290.unk1C;
    gUnknown_03003250.unk20 = gUnknown_03003290.unk20;
    gUnknown_03003250.unk24 = gUnknown_03003290.unk24;
    gUnknown_03003250.unk28 = gUnknown_03003290.unk28;
    gUnknown_03003250.unk2C = gUnknown_03003290.unk2C;
}
