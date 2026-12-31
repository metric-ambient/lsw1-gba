struct Vec {
    int x;
    int y;
};

struct Unk030049F0 {
    unsigned char unk000[0x2A7];
    unsigned char unk2A7[0x2E0 - 0x2A7];
    struct Vec unk2E0[4];
    struct Vec unk300[4];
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

unsigned short *sub_0801AEB4(unsigned int, unsigned int, int);
void sub_03000CF0_veneer(int, int);
int sub_03000BA4_veneer(int, int);

void sub_0801ACE8(unsigned int x, unsigned int y, unsigned int metatile, int layer)
{
    unsigned int j;
    unsigned short *cell;
    unsigned short offset;
    unsigned char *tiles;
    unsigned short *oldBlock;
    unsigned short *newBlock;
    unsigned int i;
    int x1, y1, x2, y2;
    int palette;

    cell = sub_0801AEB4(x, y, layer);
    offset = *cell * 32;
    palette = gUnknown_030049F0.unk2A7[layer];
    tiles = gUnknown_03004E34.tiles[layer];
    oldBlock = (unsigned short *)(tiles + offset);
    newBlock = (unsigned short *)(tiles + metatile * 32);
    x >>= 5;
    x *= 4;
    y >>= 5;
    y *= 4;
    x1 = gUnknown_030049F0.unk300[layer].x >> 3;
    y1 = gUnknown_030049F0.unk300[layer].y >> 3;
    x2 = gUnknown_030049F0.unk2E0[layer].x >> 3;
    y2 = gUnknown_030049F0.unk2E0[layer].y >> 3;

    for (j = 0; j < 4; j++) {
        for (i = 0; i < 4; i++) {
            if (x >= x1 && x < x1 + 31 && y >= y1 && y < y1 + 21)
                sub_03000CF0_veneer(*oldBlock, palette);
            if (x >= x2 && x < x2 + 31 && y >= y2 && y < y2 + 21) {
                unsigned char *attr;
                unsigned int vram;
                unsigned int col;
                unsigned short *dst;
                int tile;
                int src = *newBlock;

                attr = gUnknown_03004E34.tiles[layer] + gUnknown_03004E74[layer] + (metatile << 4);
                vram = 0x06000000 + (gUnknown_03004E24[layer].screenBase << 11);
                vram += (y & 0x1F) << 6;
                col = x & 0x1F;
                tile = sub_03000BA4_veneer(src, palette);
                dst = (unsigned short *)((col << 1) + vram);
                *dst = tile;
                *dst = (attr[((y & 3) << 2) + (x & 3)] << 10) | tile;
            }
            x++;
            oldBlock++;
            newBlock++;
        }
        x -= 4;
        y++;
    }
    *cell = metatile;
}
