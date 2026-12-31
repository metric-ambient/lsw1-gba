struct Sub {
    unsigned char unk0[0x58];
    unsigned int unk58;
};

struct Main {
    unsigned char unk0[0xC];
    struct Sub *unkC[3];
    unsigned char unk18[0x1A];
    unsigned char unk32;
};

extern struct Main *gUnknown_03006AF0;
struct State {
    int unk0[4];
    int unk10;
    int unk14;
};

extern struct State gUnknown_0300368C;

void sub_08027558(int arg)
{
    unsigned int i;

    gUnknown_03006AF0->unk32 = arg;
    for (i = 0; i < 3; i++)
        gUnknown_03006AF0->unkC[i]->unk58 &= ~1;
    gUnknown_0300368C.unk10 = 13;
    gUnknown_0300368C.unk14 = 0;
}
