struct Item {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned short unk4;
    unsigned short unk6;
};

extern unsigned int gUnknown_030031D4;
extern struct Item *gUnknown_030031D0;

struct Item *sub_0800E81C(int a, int b)
{
    unsigned int i;
    struct Item *p = 0;

    for (i = 0; i < gUnknown_030031D4; i++) {
        if (gUnknown_030031D0[i].unk4 == a) {
            p = &gUnknown_030031D0[i];
            if (p->unk6 == b)
                return p;
        }
    }
    return 0;
}
