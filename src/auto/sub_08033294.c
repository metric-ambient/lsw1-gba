
struct Vec {
    int x;
    int y;
};

struct Entry {
    unsigned char pad0[4];
    unsigned short x;
    unsigned short y;
    unsigned char w;
    unsigned char h;
};

struct Actor {
    unsigned char pad0[0xC];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1C[0x40 - 0x1C];
    int unk40;
    unsigned char pad44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char pad5D[0x70 - 0x5D];
    signed char unk70;
    signed char unk71;
    signed char unk72;
    signed char unk73;
    unsigned char pad74[0x77 - 0x74];
    unsigned char unk77;
    unsigned char unk78;
    unsigned char pad79[0x7C - 0x79];
    signed char unk7C;
    signed char unk7D;
    signed char unk7E;
    signed char unk7F;
    unsigned char unk80;
};

void *sub_08004A14(unsigned char, unsigned char);
struct Actor *sub_08033374(int, int);
int sub_0801419C(struct Vec);

struct Actor *sub_08033294(unsigned char arg0, unsigned char arg1)
{
    struct Entry *entry = sub_08004A14(arg0, arg1);
    struct Actor *obj = sub_08033374(0, 0x11);

    obj->pos.x = entry->x << 16;
    obj->pos.y = entry->y << 16;
    obj->prev = obj->pos;
    obj->unk40 = sub_0801419C(obj->pos);
    obj->unk72 = -entry->h;
    obj->unk73 = entry->h;
    obj->unk70 = -entry->w;
    obj->unk71 = entry->w;
    obj->unk7E = -entry->h;
    obj->unk7F = entry->h;
    obj->unk7C = -entry->w;
    obj->unk7D = entry->w;
    obj->unk80 = 1;
    obj->unk77 = 1;
    obj->unk78 = 0xFF;
    obj->unk58 &= ~1;
    obj->unk5C = 20;
    return obj;
}
