struct S03006690 {
    unsigned char unk0[6];
    unsigned char flags6 : 8;
};

extern struct S03006690 gUnknown_03006690;
void sub_080473F4(void);

void sub_0801C528(void)
{
    // FAKE: volatile bitfield accesses re-read the flag byte before each write
    if (((volatile struct S03006690 *)&gUnknown_03006690)->flags6 & 0x40)
        sub_080473F4();
    ((volatile struct S03006690 *)&gUnknown_03006690)->flags6 &= 0x7F;
}
