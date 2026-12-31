struct Unk08001318 {
    unsigned char filler0[0xB0];
    unsigned char unkB0;
    unsigned char fillerB1;
    unsigned short unkB2 : 9;
};

void sub_08001318(struct Unk08001318 *p, int *out)
{
    out[0] = p->unkB2;
    out[1] = p->unkB0;
}
