struct Slot {
    unsigned char unk0[15];
    unsigned char inUse;
};

extern unsigned int gUnknown_030072EC;
extern unsigned char gUnknown_0300701C[][16];

void *sub_0803F49C(void)
{
    unsigned int i;
    unsigned int j;
    struct Slot *slots;

    for (i = 0, j = 0; gUnknown_0300701C[j][15] == 1 && i < 45; i++, j++)
        ;

    if (i == 45)
        return 0;
    if (i + 1 > gUnknown_030072EC)
        gUnknown_030072EC = i + 1;
    slots = (struct Slot *)gUnknown_0300701C;
    slots[i].inUse = 1;
    return &slots[i];
}
