struct Item08004C14 {
    int a;
    int b;
};

struct Block08004C14 {
    unsigned char unk0[8];
    unsigned short size;
    unsigned short count;
    struct Item08004C14 items[1];
};

extern struct Block08004C14 *gUnknown_03002BF4;
unsigned char *sub_08004C14(struct Block08004C14 *src)
{
    unsigned short i;
    unsigned short size;

    gUnknown_03002BF4->count = src->count;
    for (i = 0; i < gUnknown_03002BF4->count; i++)
        gUnknown_03002BF4->items[i] = src->items[i];
    size = src->size;
    gUnknown_03002BF4->size = size;
    return (unsigned char *)gUnknown_03002BF4 + size;
}
