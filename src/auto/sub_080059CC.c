void sub_080059CC(unsigned short (*map)[32], int x, int y, int w, int h, unsigned short tile)
{
    int i, j;
    unsigned short *p;
    for (i = 0; i < h; i++) {
        p = &map[y + i][x];
        for (j = 0; j < w; j++) {
            *p = tile;
            p++;
            tile++;
        }
    }
}
