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

void sub_0801B4BC(unsigned int x, unsigned int y, int layer)
{
    struct BgState *bg = &gUnknown_030049F0;
    int off = layer * 2;
    unsigned char *widths = (unsigned char *)bg->width;
    unsigned short *widthp = (unsigned short *)(widths + off);
    unsigned int palette = bg->palette[layer];
    unsigned short *tiles = gUnknown_03004E34.tiles[layer];
    unsigned int col = (x & 0x18) >> 3;
    unsigned int row = (y & 0x18) >> 1;
    unsigned short *map = gUnknown_03004E34.map[layer] + (y >> 5) * *widthp + (x >> 5);
    unsigned short *tile = tiles + *map * 16;
    int i;

    for (i = 30; i >= 0; i--) {
        sub_03000CF0_veneer(tile[row + col], palette);
        col++;
        if (col > 3) {
            col -= 4;
            map++;
            tile = tiles + *map * 16;
        }
    }
}
