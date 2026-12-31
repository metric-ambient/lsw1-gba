void *memcpy(void *, const void *, unsigned int);

struct Slope {
    unsigned char x0 : 4;
    unsigned char y0 : 4;
    unsigned char x1 : 4;
    unsigned char y1 : 4;
};

union SlopeData {
    struct Slope s;
    unsigned char raw[3];
};

struct Pos {
    unsigned int x;
    unsigned int y;
};

struct Vec {
    int x;
    int y;
};

struct MapInfo {
    unsigned char unk000[0x412];
    unsigned short width;
    unsigned short height;
};

extern struct MapInfo gUnknown_030049F0;
extern unsigned short *gUnknown_03003770;
extern unsigned char *gUnknown_0300376C;
extern const unsigned char gUnknown_0804BE44[][2];

int sub_08014354(struct Pos p)
{
    unsigned int w;
    unsigned int idx;
    int type;
    unsigned int i;
    const unsigned char (*src)[2];
    union SlopeData slope;
    struct Vec edge;
    struct Vec pos;

    w = gUnknown_030049F0.width * 8;
    if (p.x > w || p.y > gUnknown_030049F0.height * 8)
        return 1;
    idx = gUnknown_03003770[(p.x >> 5) + (p.y >> 5) * (w >> 5)] * 16;
    idx += ((p.x >> 3) & 3) | ((p.y >> 1) & 0xC);
    type = gUnknown_0300376C[idx] & 0x3F;
    i = type - 2;
    if (i < 24) {
        src = gUnknown_0804BE44;
        memcpy(&slope, src[i], 2);
        edge.x = slope.s.x1 - slope.s.x0;
        edge.y = slope.s.y1 - slope.s.y0;
        pos.x = (p.x & 7) - slope.s.x0;
        pos.y = (p.y & 7) - slope.s.y0;
        if (edge.x * pos.y - pos.x * edge.y < 0)
            return 0;
    }
    return type;
}
