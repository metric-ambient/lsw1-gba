extern unsigned int gUnknown_03002C50;

void sub_080067E4(int a, int x, int y, int tile, int pal);
void sub_08007254(int);

void sub_08006824(int a, int x, int y, int w, int h, unsigned short tile)
{
    int j;
    int i;
    int mask;

    for (j = 0; j < h; j++) {
        for (i = 0; i < w; i++) {
            sub_080067E4(a, x + i, y + j, tile, 0);
            tile++;
        }
    }
    sub_08007254(a);
    mask = 2 << a;
    gUnknown_03002C50 |= mask;
}
