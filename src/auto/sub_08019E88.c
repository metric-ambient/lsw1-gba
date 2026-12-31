struct Node {
    struct Node *next;
    unsigned char unk04[0xB1 - 0x04];
    signed char unkB1;
};

extern struct Node *gUnknown_030024EC;

void sub_080188B8(void);

void sub_08019E88(unsigned short arg0)
{
    unsigned char i = 0;
    unsigned char j = 0;
    // FAKE: volatile keeps the display control copy in a stack slot that is re-read at every test
    volatile unsigned short dispcnt;
    struct Node *p;

    *(volatile unsigned short *)0x04000050 = arg0 | 0xC0;
    dispcnt = *(volatile unsigned short *)0x04000000 & 0xFFF8;
    if (dispcnt & 0x100)
        *(volatile unsigned short *)0x04000008 |= 0x40;
    if (dispcnt & 0x200)
        *(volatile unsigned short *)0x0400000A |= 0x40;
    if (dispcnt & 0x400)
        *(volatile unsigned short *)0x0400000C |= 0x40;
    if (dispcnt & 0x800)
        *(volatile unsigned short *)0x0400000E |= 0x40;
    if (dispcnt & 0x1000) {
        for (p = gUnknown_030024EC; p != 0; p = p->next)
            p->unkB1 |= 0x10;
    }
    while (i < 16) {
        *(volatile unsigned short *)0x0400004C = (j << 12) | (i << 8) | (j << 4) | i;
        *(volatile unsigned short *)0x04000054 = i;
        i += 2;
        j += 2;
        sub_080188B8();
    }
    if (dispcnt & 0x1000) {
        for (p = gUnknown_030024EC; p != 0; p = p->next)
            p->unkB1 &= ~0x10;
    }
}
