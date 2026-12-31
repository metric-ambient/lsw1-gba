struct Font
{
    unsigned char *data;
    unsigned char *glyphs;
    unsigned int *offsets;
    void *header;
};

struct Pair
{
    unsigned short *src;
    void *unk4;
};

unsigned int sub_0800DF9C(void *);
void sub_0800DFFC(void *, void *);
void *sub_08013538(int);
void sub_080136AC(void *);
void *memcpy(void *, const void *, unsigned int);

unsigned int sub_0801B0FC(struct Pair arg, struct Font *font, void *header)
{
    unsigned int skip = arg.src[0];
    unsigned int count = arg.src[1];
    void *packed = arg.src + 2;
    unsigned int size = sub_0800DF9C(packed);
    unsigned int n = count + 1;
    unsigned char *widths;
    unsigned int pos;
    unsigned int c;
    unsigned char *w;
    unsigned int i;
    unsigned int *out;

    font->offsets = sub_08013538(n * 4);
    font->data = (unsigned char *)arg.src + (unsigned short)skip + 8; // FAKE: no-op cast; its zero-extend is folded by combine, which puts the source pointer first in the add
    font->header = header;
    widths = sub_08013538(size);
    sub_0800DFFC(packed, widths);
    font->glyphs = font->data + 0x124;
    pos = (unsigned int)(font->data + 0x124 - 0x8000000) << 3;
    i = n;
    out = font->offsets;
    w = widths + 2;
    for (; i != 0; i--) {
        *out = pos;
        c = *w++;
        if (c == 0xff) {
            c = *w++ << 8;
            c |= *w++;
            pos += c;
        } else {
            pos += c + 0x20;
        }
        out++;
    }
    memcpy(font->header, font->data, 0x124);
    sub_080136AC(widths);
    return count;
}
