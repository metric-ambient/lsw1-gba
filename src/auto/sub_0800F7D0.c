struct Font {
    unsigned short unk0;
    unsigned short first;
    unsigned short last;
    unsigned short unk6;
    int unk8;
    unsigned char *widths;
};

unsigned char sub_0800F7D0(struct Font *font, unsigned short code)
{
    unsigned char width = 0;
    int idx;

    if (code != 0) {
        idx = code - font->first;
        if (idx >= 0 && idx <= font->last - font->first)
            width = font->widths[idx];
        else
            width = font->widths[1];
    }
    return width;
}
