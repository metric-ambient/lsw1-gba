#include "functions.h"

struct Font {
    unsigned char height;
    unsigned char unk1;
    unsigned short first;
    unsigned short last;
    unsigned short unk6;
    unsigned short *offsets;
    unsigned char *widths;
    unsigned char *bitmap;
};

struct TextState {
    struct Font *font0;
    struct Font *font1;
    int color;
    int altColor;
    int fill;
    int unk14;
    int unk18;
    unsigned short *map;
    int unk20;
    int tiles;
    int unk28;
    int bpp8;
    int unk30;
    int unk34;
    int dirty;
    int shadeMode;
};

extern struct TextState gUnknown_03003250;
extern unsigned char gUnknown_03002D12[];

unsigned short *sub_0800F790(unsigned short *base, int x, int y);
void sub_0800F634(unsigned char *buf, int n, unsigned short *map, int tiles);
void sub_0800F6D4(unsigned char *buf, int n, unsigned short *map, int tiles, int tile);

int sub_0800EF98(int tile, int x, int y, unsigned char *str)
{
    unsigned char buf[256];
    unsigned char *saved;
    int inSub;
    unsigned short *map;
    int tiles;
    int color;
    struct Font *font1;
    struct Font *font0;
    unsigned char *bufp;
    int rows;
    int n = tile;
    int pix = 0;
    unsigned char *p;
    int bit;
    unsigned char *bits;
    unsigned char *dst;
    unsigned int h;
    unsigned int w;
    struct Font *font;
    int idx;
    unsigned char c;
    int ch;

    map = sub_0800F790(gUnknown_03003250.map, x, y);
    tiles = gUnknown_03003250.tiles;
    color = gUnknown_03003250.color;
    font = gUnknown_03003250.font0;
    font1 = gUnknown_03003250.font1;
    font0 = font;
    x &= 7;
    y &= 7;
    rows = (font->height + y + 7) >> 3;
    bufp = buf;
    if (gUnknown_03003250.fill == -1)
        sub_0800F634(buf, rows, map, tiles);
    else
        sub_0800F548((unsigned int *)buf, rows, gUnknown_03003250.fill);

    p = str;
    saved = p;
    inSub = 0;
    while (*p != 0 || inSub) {
        if (*p == 7) {
            p++;
            color = gUnknown_03003250.altColor;
        }
        if (color == gUnknown_03003250.altColor && (*p == 0x20 || (*p == 0xF0 && p[1] == 0)))
            color = gUnknown_03003250.color;
        if (inSub && *p == 0) {
            p = saved;
            inSub = 0;
            if (*p == 0)
                break;
        }
        if (!inSub && *p == 0x40) {
            p++;
            saved = p;
            p = &gUnknown_03002D12[*saved * 30];
            saved++;
            inSub = 1;
        }
        if (*p > 0xEF) {
            ch = (*p << 8) | *++p;
            font = font1;
            idx = ch - font->first;
        } else {
            font = font0;
            idx = *p - font->first;
        }
        if (idx < 0 || idx > font->last - font->first)
            idx = 1;
        bits = font->bitmap + font->offsets[idx];
        bit = 0;
        w = font->widths[idx];
        while (w-- > 0) {
            if (gUnknown_03003250.bpp8 == 1) {
                dst = buf + y * 8 + x;
                h = font->height;
                while (h-- > 0) {
                    if (bit == 8) {
                        bit = 0;
                        bits++;
                    }
                    c = (*bits >> bit) & 3;
                    if (c) {
                        if (gUnknown_03003250.shadeMode == 0)
                            pix = c;
                        else if (gUnknown_03003250.shadeMode == 1)
                            pix = 0;
                        *dst = pix + color;
                    }
                    dst += 8;
                    bit += 2;
                }
            } else {
                dst = buf + (y * 8 + x) / 2;
                h = font->height;
                while (h-- > 0) {
                    if (bit == 8) {
                        bit = 0;
                        bits++;
                    }
                    c = (*bits >> bit) & 3;
                    if (c) {
                        if (gUnknown_03003250.shadeMode == 0)
                            pix = c;
                        else if (gUnknown_03003250.shadeMode == 1)
                            pix = 0;
                        if ((x & 1) == 0)
                            *dst = (*dst & 0xF0) | (pix + color);
                        else
                            *dst = (*dst & 0x0F) | ((pix + color) << 4);
                    }
                    dst += 4;
                    bit += 2;
                }
            }
            x++;
            if (x == 8) {
                x = 0;
                sub_0800F6D4(bufp, rows, map, tiles, n);
                n += rows;
                map++;
                if (gUnknown_03003250.fill == -1)
                    sub_0800F634(bufp, rows, map, tiles);
                else
                    sub_0800F548((unsigned int *)bufp, rows, gUnknown_03003250.fill);
            }
        }
        p++;
    }
    if (x > 0) {
        sub_0800F6D4(bufp, rows, map, tiles, n);
        n += rows;
    }
    gUnknown_03003250.dirty = 1;
    return n;
}
