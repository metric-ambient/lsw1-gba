struct Box
{
    int rect;
    unsigned char unk4;
    unsigned char unk5;
    unsigned short unk6;
};

struct Res
{
    signed char x0;
    signed char y0;
    signed char x1;
    signed char y1;
    unsigned char unk4;
    unsigned char unk5;
    unsigned short unk6;
};

struct Obj
{
    unsigned char unk0[0x7c];
    struct Box boxes[6];
    unsigned char unkAC[7];
    signed char flip : 5;
};

struct Res sub_08001B00(struct Obj *obj, int idx)
{
    struct Res res;
    int v = (obj->boxes + idx)->rect;
    int x0, y0, x1, y1;

    if (obj->flip < 0 && idx == 1)
    {
        y0 = v >> 24;
        v <<= 8;
        x0 = v >> 24;
        v <<= 8;
        y1 = v >> 24;
        v <<= 8;
        x1 = v >> 24;
    }
    else
    {
        y1 = v >> 24;
        v <<= 8;
        x1 = v >> 24;
        v <<= 8;
        y0 = v >> 24;
        v <<= 8;
        x0 = v >> 24;
    }
    res.unk4 = obj->boxes[idx].unk4;
    res.unk5 = obj->boxes[idx].unk5;
    res.unk6 = obj->boxes[idx].unk6;
    res.x1 = x1;
    res.y1 = y1;
    res.x0 = x0;
    res.y0 = y0;
    return res;
}
