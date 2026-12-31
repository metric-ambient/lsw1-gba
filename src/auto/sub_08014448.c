struct Map {
    unsigned char pad0[0x2bc];
    unsigned int unk2BC;
    unsigned char pad2C0[0x152];
    unsigned short width;
    unsigned short height;
};

extern struct Map gUnknown_030049F0;
extern unsigned short *gUnknown_03003770;
extern unsigned char *gUnknown_0300376C;

struct Pos {
    unsigned int x;
    unsigned int y;
};

unsigned int sub_08014448(struct Pos p, int z)
{
    unsigned int w = gUnknown_030049F0.width << 3;
    unsigned int tile;
    unsigned int r;

    if (p.x > w || p.y > (unsigned int)(gUnknown_030049F0.height << 3))
        return 0;
    tile = gUnknown_03003770[(p.x >> 5) + (p.y >> 5) * (w >> 5)];
    tile = (tile << 4) + (((p.x >> 3) & 3) | ((p.y >> 1) & 0xc));
    r = gUnknown_0300376C[tile] >> 6;
    if (r == 3 && z > 0x17)
        r = 0;
    r += gUnknown_030049F0.unk2BC;
    if (r > 3)
        r = 3;
    return r;
}
