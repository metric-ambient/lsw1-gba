struct Unk03006690 {
    unsigned char unk0[5];
    unsigned char unk5;
    // FAKE: volatile flag byte reproduces the original's extra byte loads
    volatile unsigned char unk6;
};

extern struct Unk03006690 gUnknown_03006690;

void sub_0801C4E4(int a)
{
    switch (a) {
    case 5:
        break;
    case 2:
    case 6:
        gUnknown_03006690.unk6 |= 2;
        break;
    }
}
