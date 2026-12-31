struct Item {
    unsigned char pad[0x60];
    int unk60;
};

struct Menu {
    struct Item *cur;
    struct Item *items[25];
    int count;
    int unk6C;
    unsigned int y;
};

extern struct Menu *gUnknown_030069D8;
extern int gUnknown_0300368C[];

void sub_0800EABC(int, int, int, int);
char *sub_08020B40(unsigned int);
void sub_08021678(struct Item *);
void sub_0801D47C(void *, void *);
int sub_0800EB7C(char *);
void sub_08021634(struct Item *, int, int, unsigned int, unsigned int, int);
void sub_0802178C(void *);

void sub_080213B8(void)
{
    char *text;
    int x;

    sub_0800EABC(0, 9, 0, 0);
    text = sub_08020B40(gUnknown_0300368C[3]);
    sub_08021678(gUnknown_030069D8->items[gUnknown_030069D8->count]);
    gUnknown_030069D8->items[gUnknown_030069D8->count]->unk60 = (int)sub_0802178C;
    sub_0801D47C(gUnknown_030069D8->items[gUnknown_030069D8->count], text);
    x = 0x78 - (sub_0800EB7C(text) + 1) / 2;
    if (gUnknown_030069D8->y > (gUnknown_030069D8->count * 9 << 16) + 0xF0000)
        gUnknown_030069D8->y = 0xF0000;
    sub_08021634(gUnknown_030069D8->items[gUnknown_030069D8->count], 0, x << 16, gUnknown_030069D8->y,
                 gUnknown_030069D8->y, 0x90000);
    gUnknown_030069D8->cur = gUnknown_030069D8->items[gUnknown_030069D8->count];
    gUnknown_030069D8->count++;
    sub_0800EABC(2, 9, 0, 0);
}
