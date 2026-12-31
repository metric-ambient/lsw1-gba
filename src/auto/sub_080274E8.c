struct S03006AF0 {
    unsigned char unk0[0x32];
    unsigned char unk32;
};

extern struct S03006AF0 *gUnknown_03006AF0;

void sub_08027558(int);

void sub_080274E8(int arg0)
{
    gUnknown_03006AF0->unk32 = arg0;
    sub_08027558(gUnknown_03006AF0->unk32);
}
