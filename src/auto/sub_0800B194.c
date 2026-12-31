struct S03006690 {
    unsigned char unk0[6];
    unsigned char flags6 : 8;
};

extern unsigned char gUnknown_03006B1C[];
extern struct S03006690 gUnknown_03006690;

void sub_0800B194(unsigned char *p)
{
    gUnknown_03006B1C[0x464] = p[4];
    // FAKE: volatile bitfield store re-reads the flag byte before writing it
    ((volatile struct S03006690 *)&gUnknown_03006690)->flags6 &= 0xED;
}
