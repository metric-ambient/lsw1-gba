struct State03006690 {
    unsigned char unk0[6];
    unsigned char flags : 8;
};

extern struct State03006690 gUnknown_03006690;

void sub_0801C490(int type)
{
    switch (type) {
    case 2:
    case 6:
        // FAKE: the flag byte is updated through a volatile bitfield access
        ((volatile struct State03006690 *)&gUnknown_03006690)->flags |= 2;
        break;
    case 5:
        // FAKE: the flag byte is updated through a volatile bitfield access
        ((volatile struct State03006690 *)&gUnknown_03006690)->flags |= 0x10;
        break;
    }
}
