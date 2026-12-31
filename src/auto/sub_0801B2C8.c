struct BgState
{
    unsigned char unk000[0x2a7];
    unsigned char palette[4];
    unsigned char unk2AB[0x75];
    unsigned short width[4];
};

struct BgData
{
    unsigned short *map[4];
    unsigned short *tiles[4];
};

extern struct BgState gUnknown_030049F0;
extern struct BgData gUnknown_03004E34;

void sub_03000CF0_veneer(unsigned int tile, unsigned int palette);

void sub_0801B2C8(unsigned int x, unsigned int y, int layer)
{
    struct BgState *bg = &gUnknown_030049F0;
    unsigned int width = bg->width[layer];
    unsigned int palette = bg->palette[layer];
    unsigned short *tile = gUnknown_03004E34.tiles[layer];
    unsigned int col = (x & 0x18) >> 3;
    unsigned int row = (y & 0x18) >> 1;
    unsigned short *map = gUnknown_03004E34.map[layer] + (y >> 5) * width + (x >> 5);
    int i;

    tile += *map * 16;
    for (i = 20; i >= 0; i--) {
        unsigned int t = tile[row + col];

        do { // FAKE: do-while(0) scope, likely an expanded macro; it weights palette refs so palette outranks width for r8 as in the ROM
            sub_03000CF0_veneer(t, palette);
        } while (0);
        row += 4;
        if (row > 15) {
            row -= 16;
            map += width;
            tile = gUnknown_03004E34.tiles[layer] + *map * 16;
        }
    }
}
