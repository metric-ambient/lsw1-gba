void sub_080005BC(int);
void *sub_0801D0AC(int);
unsigned int sub_0800EB7C(void *);
void sub_08000D7C(void *, int, int);
int DivMod(int, int);

struct Menu {
    unsigned char count;
    unsigned char x;
    unsigned char y;
    unsigned char flags;
    unsigned char mode;
    unsigned char pad5[3];
    void *cursor;
};

extern struct Menu gUnknown_03006FB0;
extern unsigned short gUnknown_03006FBC[];
extern unsigned char gUnknown_03006FC8[];
extern int gUnknown_0300368C[];

void sub_0802FB9C(void)
{
    unsigned int limit = 200;
    unsigned int i = 0;
    unsigned int lines;
    unsigned int w;
    unsigned short *p = gUnknown_03006FBC;

    if (*p != 0) {
        do {
            gUnknown_03006FB0.count++;
            if (++i > 4)
                break;
            p++;
        } while (*p != 0);
    }
    if (gUnknown_03006FB0.mode == 0) {
        gUnknown_0300368C[2] = (gUnknown_03006FB0.flags & 1) && gUnknown_03006FB0.count > 1;
    }
    if (gUnknown_03006FB0.mode == 1 && gUnknown_03006FB0.cursor != 0)
        limit = 0xA8;
    gUnknown_0300368C[3] = 0;
    sub_080005BC(0x80000);
    gUnknown_03006FC8[0] = 0;
    lines = 0;
    for (i = 0; i < gUnknown_03006FB0.count; i++) {
        lines++;
        w = sub_0800EB7C(sub_0801D0AC(gUnknown_03006FBC[i]));
        if (gUnknown_03006FB0.cursor != 0) {
            w += 0x20;
            gUnknown_03006FC8[0] = gUnknown_03006FC8[0] > (w + 3) >> 3 ? gUnknown_03006FC8[0] : (w + 3) >> 3;
            gUnknown_03006FC8[0] = gUnknown_03006FC8[0] > 25 ? 25 : gUnknown_03006FC8[0];
            w -= 0x20;
        } else {
            gUnknown_03006FC8[0] = gUnknown_03006FC8[0] > (w + 3) >> 3 ? gUnknown_03006FC8[0] : (w + 3) >> 3;
            gUnknown_03006FC8[0] = gUnknown_03006FC8[0] > 25 ? 25 : gUnknown_03006FC8[0];
        }
        while (w > limit) {
            w -= limit;
            lines++;
        }
    }
    gUnknown_03006FC8[0] += 2;
    gUnknown_03006FC8[1] = (lines * 12 + 16) >> 3;
    if (DivMod(lines * 12 + 16, 8) != 0)
        gUnknown_03006FC8[1]++;
    if (lines == 1 && gUnknown_03006FB0.cursor != 0)
        gUnknown_03006FC8[1] = 5;
    if (gUnknown_03006FB0.mode == 1) {
        gUnknown_03006FB0.x = (30 - gUnknown_03006FC8[0]) / 2;
        gUnknown_03006FB0.y = 7 - (gUnknown_03006FC8[1] >> 1);
        if (gUnknown_03006FB0.cursor != 0)
            sub_08000D7C(gUnknown_03006FB0.cursor, (gUnknown_03006FB0.x << 19) + 0x130000,
                (gUnknown_03006FB0.y << 19) + 0x140000);
    }
    gUnknown_0300368C[4] = 0;
}
