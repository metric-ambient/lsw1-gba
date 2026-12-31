struct SpriteHeader {
    unsigned char unk00[6];
    unsigned short count;
    unsigned char unk08[4];
    unsigned short data[1];
};

struct SpriteSource {
    unsigned int unk00;
    struct SpriteHeader *header;
};

struct SpriteSlot {
    unsigned short tile;
    unsigned short size;
    unsigned short offsets[16];
    void *source;
    unsigned char count;
};

struct SpriteManager {
    unsigned int unk00;
    unsigned int unk04;
    void *slots[4];
};

extern struct SpriteManager gUnknown_03004920;
extern int sub_0801E530(struct SpriteSource *, unsigned int, int);

unsigned short sub_08015B84(int group, int index, struct SpriteSource *src)
{
    unsigned int total = 0;
    unsigned int i;

    for (i = 0; i < src->header->count; i++) {
        struct SpriteHeader *h;
        unsigned char *frame;

        ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].offsets[i] = total >> 6;
        h = src->header;
        frame = (unsigned char *)&h->data[h->data[i] / 2];
        total += frame[2] * frame[3];
    }
    ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].tile = sub_0801E530(src, total, 0);
    ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].count = src->header->count;
    ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].size = total;
    ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].source = src;
    return ((struct SpriteSlot *)gUnknown_03004920.slots[group])[index].tile;
}
