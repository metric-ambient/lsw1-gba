struct Spawn0802F210 {
    unsigned char unk0[4];
    unsigned short x;
    unsigned short y;
    unsigned char type;
    unsigned char unk9;
};

void *sub_08004A14(unsigned char, unsigned char);
struct Vec {
    int x;
    int y;
};

unsigned char *sub_0802E70C(int, struct Vec, int, int, int);

unsigned char *sub_0802F210(unsigned char a, unsigned char b)
{
    struct Spawn0802F210 *spawn = sub_08004A14(a, b);
    struct Vec pos;
    unsigned char *obj;

    pos.x = spawn->x << 16;
    pos.y = spawn->y << 16;
    obj = sub_0802E70C(spawn->type, pos, 1, 0, 0);

    if (obj != 0) {
        unsigned char v;

        obj[0xf0] = 0;
        obj[0xf4] = 1;
        v = spawn->unk9;
        obj[0xf5] = v;
    }
    return obj;
}
