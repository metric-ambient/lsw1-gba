#include "functions.h"

struct Bg {
    unsigned char unk00;
    unsigned char screenBase : 5;
    unsigned char unk01_5 : 1;
    unsigned char size : 2;
    unsigned char unk02[100 - 2];
};

struct Map {
    unsigned short width;
    unsigned short height;
    unsigned short data[1];
};

extern struct Bg gUnknown_03002C54[];

void sub_080061D8(int bg, struct Map *map, unsigned short tile, unsigned short attr,
                  unsigned int srcX, unsigned int srcY, unsigned int dstX, unsigned int dstY,
                  unsigned int width, unsigned int height)
{
    struct Bg *p;
    unsigned int size;
    unsigned int maxX;
    unsigned int maxY;
    unsigned short *dest;
    unsigned short *src;
    unsigned int w;
    unsigned int h;
    unsigned int endX;
    unsigned int endY;
    unsigned int x;
    unsigned int y;
    unsigned int skip;

    p = &gUnknown_03002C54[bg];
    size = p->size;
    dest = (unsigned short *)(0x06000000 + (p->screenBase << 11));
    src = map->data + srcY * map->width + srcX;

    w = map->width - srcX;
    if (w > width)
        w = width;
    h = map->height - srcY;
    if (h > height)
        h = height;

    endX = dstX + w;
    endY = dstY + h;
    if (endX > ((size == 3 || size == 1) ? 63 : 31))
        maxX = (size == 3 || size == 1) ? 64 : 32;
    else
        maxX = endX;
    if (endY > ((size == 2 || size == 3) ? 63 : 31))
        maxY = (size == 2 || size == 3) ? 64 : 32;
    else
        maxY = endY;

    skip = map->width - w;
    for (y = dstY; y < maxY; y++) {
        for (x = dstX; x < maxX; x++) {
            sub_0800614C(size, dest, src, tile, attr, x, y);
            src++;
        }
        src += skip;
    }
}
