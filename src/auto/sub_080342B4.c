struct Unk03006B1C {
    unsigned char unk0[0x460];
    unsigned char unk460;
};

extern struct Unk03006B1C gUnknown_03006B1C;

void *sub_0803401C(int, int);

void *sub_080342B4(int a, int b)
{
    void *ret;
    gUnknown_03006B1C.unk460 = 1;
    ret = sub_0803401C(a, b);
    gUnknown_03006B1C.unk460 = 0;
    return ret;
}
