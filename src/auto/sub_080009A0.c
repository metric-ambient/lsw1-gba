struct Slot {
    int unk0;
    int unk4;
    int unk8;
};

struct S080009A0 {
    unsigned char unk0[0xbc];
    unsigned short unkBC;
    unsigned char unkBE[0xe];
    struct Slot unkCC[1];
};

void sub_080009A0(struct S080009A0 *arg0, int arg1, int arg2)
{
    arg0->unkBC |= 0x40;
    arg0->unkCC[arg1].unk0 = arg2;
}
