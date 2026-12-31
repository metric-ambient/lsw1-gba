struct Unk030049F0 {
    unsigned char unk000[0x2A7];
    unsigned char unk2A7[0x320 - 0x2A7];
    unsigned short unk320[4];
};

struct Unk03004E34 {
    unsigned short *maps[4];
    unsigned char *tiles[4];
};

struct BgCnt {
    unsigned char unk00;
    unsigned char screenBase : 5;
    unsigned char unk01_5 : 3;
    unsigned char unk02[2];
};

extern struct Unk030049F0 gUnknown_030049F0;
extern struct Unk03004E34 gUnknown_03004E34;
extern unsigned int gUnknown_03004E74[];
extern struct BgCnt gUnknown_03004E24[];

int sub_03000BA4_veneer(int, int);

void sub_0801B574(unsigned int x, unsigned int y, int arg2, int arg3, int layer)
{
    int i;
    unsigned int col;
    unsigned char *attr;
    unsigned short *block;
    unsigned short *map;
    unsigned int row;
    unsigned int vram;
    unsigned int dx;
    int palette;
    unsigned char *tiles;
    unsigned int mapWidth;

    mapWidth = gUnknown_030049F0.unk320[layer];
    palette = gUnknown_030049F0.unk2A7[layer];
    tiles = gUnknown_03004E34.tiles[layer];
    col = (x & 0x18) >> 3;
    row = (y & 0x18) >> 1;
    map = gUnknown_03004E34.maps[layer] + (y >> 5) * mapWidth + (x >> 5);
    vram = 0x06000000 + (gUnknown_03004E24[layer].screenBase << 11);
    vram += ((y & 0xFF) >> 3) * 64;
    dx = (x & 0xFF) >> 3;
    block = (unsigned short *)(tiles + *map * 32);
    attr = tiles + gUnknown_03004E74[layer] + *map * 16;

    for (i = 30; i >= 0; i--) {
        unsigned int idx = row + col;
        int tile = sub_03000BA4_veneer(block[idx], palette);

        *(unsigned short *)(dx * 2 + vram) = (attr[idx] << 10) | tile;
        dx = (dx + 1) & 0x1F;
        col++;
        if (col > 3) {
            col -= 4;
            map++;
            block = (unsigned short *)(tiles + *map * 32);
            attr = tiles + gUnknown_03004E74[layer] + *map * 16;
        }
    }
}
