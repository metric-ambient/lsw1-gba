struct Frame0801E6E4
{
    unsigned char unk0;
    unsigned char unk1;
    unsigned char width;
    unsigned char height;
    unsigned short offset;
};
struct Header0801E6E4
{
    unsigned char unk0[6];
    unsigned short count;
    unsigned char unk8[4];
    unsigned short frames[1];
};
struct Obj0801E6E4
{
    int base;
    struct Header0801E6E4 *header;
};

int Div(int, int);
void sub_0800E0AC(int, void *);

void sub_0801E6E4(struct Obj0801E6E4 *obj, unsigned short slot)
{
    struct Header0801E6E4 *h = obj->header;
    int tiles = 0;
    unsigned int i;

    for (i = 0; i < obj->header->count; i++) {
        struct Frame0801E6E4 *f = (struct Frame0801E6E4 *)((unsigned char *)h + 0xC + h->frames[i]);
        unsigned char *dst = (unsigned char *)0x06010000 + slot * 32 + tiles;
        tiles += Div(f->width * f->height, 2);
        sub_0800E0AC(f->offset + obj->base, dst);
    }
}
