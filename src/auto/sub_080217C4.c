struct Unk080217C4 {
    unsigned char filler0[0x10];
    int unk10;
    unsigned char filler14[0x44];
    unsigned int unk58;
};

void sub_080217C4(struct Unk080217C4 *p)
{
    if (p->unk10 <= 0x2CFFFF)
        p->unk58 &= ~1;
}
