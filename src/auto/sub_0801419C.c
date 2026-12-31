

struct Vec {
    int x;
    int y;
};

struct Map {
    unsigned char unk0[6];
    unsigned char tiles[1];
};

extern struct Map *gUnknown_030036E0;
extern unsigned char gUnknown_030049F0[];

int sub_0801419C(struct Vec pos)
{
    int ty = pos.y >> 19;
    unsigned char *base = gUnknown_030049F0;
    int idx = ty * *(unsigned short *)(base + 0x412) + (pos.x >> 19);

    return gUnknown_030036E0->tiles[idx] << 19;
}
