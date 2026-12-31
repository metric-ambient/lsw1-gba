struct State080420D4
{
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[0x12];
    unsigned char unk14;
};

extern const unsigned int gUnknown_080715A0;
extern unsigned char gUnknown_03006B1C[];
void sub_0800E9B4(unsigned int);
void sub_0800EABC(int, int, int, int);
char *sub_0801D0AC(int);
int sub_0800EF10(int, int, int, char *, int);
void sub_080421B0(struct State080420D4 *);

void sub_080420D4(struct State080420D4 *state)
{
    state->unk1 = 0x5A;
    state->unk0 = 2;
    state->unk14 = 0;
    *(volatile unsigned short *)0x04000048 = 8;
    *(volatile unsigned short *)0x0400004A = 0x17;
    *(volatile unsigned short *)0x04000040 = 0xF0;
    *(volatile unsigned short *)0x04000044 = 0x20;
    *(volatile unsigned short *)0x04000042 = 0xF0;
    *(volatile unsigned short *)0x04000046 = 0x80A0;
    *(volatile unsigned short *)0x04000000 |= 0x6000;
    sub_0800E9B4(gUnknown_080715A0);
    sub_0800EABC(0, 9, 0, 0);
    sub_0800EF10(1, 0x14, 5, sub_0801D0AC(gUnknown_03006B1C[0x293] + 0x8D), 0);
    sub_080421B0(state);
}
