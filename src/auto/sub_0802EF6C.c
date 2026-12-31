struct Vec
{
    int x;
    int y;
};

struct Entry
{
    unsigned int unk00;
    unsigned short unk04;
    unsigned short unk06;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
};

void *sub_08004A14(unsigned char, unsigned char);
unsigned char *sub_0802E70C(int, struct Vec, int, int, int);

unsigned char *sub_0802EF6C(unsigned char arg0, unsigned char arg1)
{
    struct Entry *entry;
    struct Vec pos;
    unsigned char *obj;

    entry = sub_08004A14(arg0, arg1);
    pos.x = entry->unk04 << 16;
    pos.y = entry->unk06 << 16;
    obj = sub_0802E70C(entry->unk08, pos, 1, 0, 0);
    if (obj != 0) {
        unsigned char v = entry->unk09;
        obj[0xf0] = v;
        obj[0xf1] = v;
        *(int *)(obj + 0x40) += entry->unk0A << 16;
        obj[0xf6] = *(int *)(obj + 0x40);
        *(unsigned int *)(obj + 0xd4) |= 0x9000;
        v = entry->unk0B;
        obj[0xf3] = v;
    }
    return obj;
}
