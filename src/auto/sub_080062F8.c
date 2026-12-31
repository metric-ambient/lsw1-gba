struct BgConfig {
    unsigned char unk0;
    unsigned char mapBase:5;
    unsigned char unk1_5:1;
    unsigned char size:2;
    unsigned char unk2[98];
};

extern struct BgConfig gUnknown_03002C54[];

int sub_08005524(void);

void sub_080062F8(int bg, unsigned short *map, unsigned short tile, unsigned short pal,
                  unsigned int srcX, unsigned int srcY, unsigned int dstX, unsigned int dstY,
                  unsigned int width, unsigned int height)
{
    struct BgConfig *cnt;
    unsigned short *src;
    unsigned short *dst;
    unsigned int w, h, i, j;

    cnt = &gUnknown_03002C54[bg];
    src = map + 2 + srcY * map[0] + srcX;
    dst = (unsigned short *)((cnt->mapBase << 11) + 0x06000000);

    if ((unsigned short)sub_08005524() == 0 || bg == 0 || bg == 1) {
        dst += dstY * 32 + dstX;
        w = 32 - dstX;
        if (w > width)
            w = width;
        h = 32 - dstY;
        if (h > height)
            h = height;

        for (i = h; i != 0; i--) {
            for (j = w; j != 0; j--)
            {
                *dst = *src + (pal << 12) + tile;
                dst++;
                src++;
            }
            dst += 32 - w;
            src += map[0] - w;
        }

        if (dstX + width > 32 && (cnt->size == 1 || cnt->size == 3)) {
            dst += (32 - h) * 32 - dstX;
            src += w - map[0] * h;
            w = width - w;
            if (w > 32)
                w = 32;
            for (i = h; i != 0; i--) {
                for (j = w; j != 0; j--)
                {
                *dst = *src + (pal << 12) + tile;
                dst++;
                src++;
            }
                dst += 32 - w;
                src += map[0] - w;
            }
            dst += dstX;
        }

        if (dstY + height > 32 && (cnt->size == 2 || cnt->size == 3)) {
            src = map + 2 + (srcY + h) * map[0] + srcX;
            w = 32 - dstX;
            if (w > width)
                w = width;
            h = height - h;
            if (h > 32)
                h = 32;
            for (i = h; i != 0; i--) {
                for (j = w; j != 0; j--)
                {
                *dst = *src + (pal << 12) + tile;
                dst++;
                src++;
            }
                dst += 32 - w;
                src += map[0] - w;
            }
        }

        if (dstX + width > 32 && dstY + height > 32 && cnt->size == 3) {
            dst += (32 - h) * 32 - dstX;
            src += w - map[0] * h;
            w = width - w;
            if (w > 32)
                w = 32;
            for (i = h; i != 0; i--) {
                for (j = w; j != 0; j--)
                {
                *dst = *src + (pal << 12) + tile;
                dst++;
                src++;
            }
                dst += 32 - w;
                src += map[0] - w;
            }
        }
    } else {
        unsigned int size = 16 << cnt->size;
        unsigned int p = (unsigned int)dst + size * dstY + dstX;
        unsigned char *s = (unsigned char *)src;

        for (i = height; i != 0; i--) {
            dst = (unsigned short *)(p & ~1);
            for (j = width; j != 0; j--) {
                if (p & 1) {
                    *dst = ((*s << 8) + tile) | *(unsigned char *)dst;
                } else if (j == 1) {
                    *dst = (*dst & 0xFF00) | (*s + tile);
                } else {
                    *dst = (*s + tile) | ((s[1] + tile) << 8);
                    p++;
                    s++;
                }
                dst++;
                p++;
                s++;
            }
            p += size - map[0];
        }
    }
}
