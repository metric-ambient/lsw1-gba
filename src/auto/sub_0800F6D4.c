struct Gfx {
    unsigned char unk00[0x10];
    int unk10;
    unsigned short unk14;
    unsigned char unk16[0x12];
    unsigned int tileSize;
    int unk2C;
};

extern struct Gfx gUnknown_03003250;

void sub_0800F6D4(unsigned int *src, int count, unsigned short *map, unsigned char *vram, int tile)
{
    while (count-- != 0) {
        unsigned int size = gUnknown_03003250.tileSize;
        unsigned int *dst = (unsigned int *)(vram + tile * size);
        unsigned int n = size >> 2;

        while (n-- != 0)
            *dst++ = *src++;
        if (gUnknown_03003250.unk2C == 1)
            *map = tile;
        else if (gUnknown_03003250.unk10 == -1)
            *map = (*map & 0xF000) | tile;
        else
            *map = tile | gUnknown_03003250.unk14;
        map += 0x20;
        tile++;
    }
}
