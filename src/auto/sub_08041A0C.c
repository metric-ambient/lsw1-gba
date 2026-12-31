struct Counter {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[2];
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned char unk18;
    unsigned char unk19;
};

extern unsigned char gUnknown_03006B1C[];
extern const unsigned char gUnknown_08070620[];
extern const unsigned char gUnknown_08071648[];
extern const unsigned char gUnknown_08071658[];
extern const unsigned char gUnknown_08070A4C[];
extern const unsigned int gUnknown_0807126C[];
extern const unsigned int gUnknown_08070958[];

extern unsigned int sub_0802D3AC(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int sub_0802D28C(int arg0, int arg1, int arg2, int arg3);
extern void sub_080157AC(unsigned int);
extern void sub_08000BF4(unsigned int arg0, const void *arg1);
extern void sub_08015A70(unsigned int, unsigned int, unsigned int);
extern int sub_08047BE4(int, int);
extern unsigned int sub_08047C5C(unsigned int, unsigned int);

void sub_08041A0C(struct Counter *p)
{
    p->unk1 = 0x10;
    p->unk0 = 2;
    p->unk18 = 0;
    p->unk19 = gUnknown_03006B1C[0x2a2];
    p->unk4 = sub_0802D3AC((unsigned int)gUnknown_08070620, 2, 0x17, 0x10, 0x73);
    ((unsigned int *)p->unk4)[1] |= 0x02000010;
    p->unk8 = sub_0802D28C(0xba, gUnknown_08071648[0x10 - p->unk1] << 16, 0, 0);
    sub_080157AC(p->unk8);
    sub_08000BF4(p->unk8, gUnknown_08070A4C + gUnknown_08071658[gUnknown_03006B1C[0x2a1]] * 16);
    sub_08015A70(p->unk8, gUnknown_0807126C[gUnknown_08071658[gUnknown_03006B1C[0x2a1]]], 0);
    p->unkC = sub_0802D3AC(gUnknown_08070958[11], 2, 0x1a, 0x10, 0x7b);
    ((unsigned int *)p->unkC)[1] |= 0x02000010;
    p->unk10 = sub_0802D3AC(gUnknown_08070958[(unsigned char)sub_08047BE4(p->unk19, 10)], 2, 0x1b, 0x10, 0x7f);
    p->unk14 = sub_0802D3AC(gUnknown_08070958[(unsigned char)sub_08047C5C(p->unk19, 10)], 2, 0x1c, 0x10, 0x83);
    ((unsigned int *)p->unk10)[1] |= 0x02000010;
    ((unsigned int *)p->unk14)[1] |= 0x02000010;
}
