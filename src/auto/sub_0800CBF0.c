extern unsigned char gUnknown_03006B1C[];

struct Msg {
    unsigned char unk0[4];
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
};

void sub_0800CBF0(struct Msg *m)
{
    if (gUnknown_03006B1C[0x2a0] == 0 && m->unk4 != 5) {
        gUnknown_03006B1C[0x2a1] = m->unk4;
        gUnknown_03006B1C[0x29f] = 1;
    }
    gUnknown_03006B1C[0x2a2] = m->unk5;
    gUnknown_03006B1C[0x2a3] = m->unk7;
    gUnknown_03006B1C[0x2a4] = m->unk6;
}
