void sub_0801E658(unsigned short, unsigned int, unsigned char);

struct Item
{
    unsigned short a;
    unsigned short b;
    unsigned int c;
    unsigned int d;
};

struct Obj
{
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x3A];
    unsigned char unk96;
    unsigned char unk97[0x1A];
    unsigned char unkB1_0 : 5;
    unsigned char unkB1_5 : 1;
    unsigned char unkB2[6];
    unsigned short unkB8;
    unsigned short unkBA;
    unsigned short unkBC;
    unsigned char unkBE;
    unsigned char unkBF[9];
    struct Item items[1];
};

struct Slot
{
    unsigned char unk0[8];
    unsigned short unk8[12];
    unsigned char unk20[20];
};

extern struct Slot *gUnknown_03002BBC;

void sub_08001858(struct Obj *p)
{
    int flag;
    int idx;
    int i;

    if (p->unk58 & 0x100)
        return;

    flag = p->unkB1_5;
    idx = p->unkBC & 3;
    if (idx != 0)
    {
        unsigned char n;

        if (p->unkBA == 0xFFFF)
            return;
        n = p->unkBE;
        if (p->unkBC & 1)
            idx = 0;
        else
            idx = p->unk96;
        if (--gUnknown_03002BBC[n].unk20[idx] == 0)
        {
            gUnknown_03002BBC[n].unk8[idx] = 0xFFFF;
            sub_0801E658(p->unkBA, p->unkB8, flag);
        }
        p->unkBA = 0xFFFF;
        p->unkB8 = 0;
    }
    else
    {
        sub_0801E658(p->unkBA, p->unkB8, flag);
        p->unkBA = 0xFFFF;
        p->unkB8 = 0;
        if (p->unkBC & 0x40)
        {
            for (i = 0; i < 1; i++)
            {
                sub_0801E658(p->items[i].b, p->items[i].a, flag);
                p->items[i].b = 0xFFFF;
                p->items[i].a = 0;
            }
        }
    }
}
