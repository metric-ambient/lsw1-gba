struct Vec {
    int x;
    int y;
};

struct Camera {
    int unk0[5];
    struct Vec origin;
};

extern struct Camera gUnknown_03006A00;
extern int gUnknown_03002E14[];

void sub_08007AA8(struct Vec *out, int arg1)
{
    int origin[2];
    struct Vec v;
    int sx;
    int sy;

    origin[0] = gUnknown_03006A00.origin.x;
    origin[1] = gUnknown_03006A00.origin.y;
    v.y = gUnknown_03002E14[0];
    v.x = -gUnknown_03002E14[1];
    sx = (v.x + v.y) >> 16;
    sy = ((v.y >> 1) - (v.x >> 1) - gUnknown_03002E14[0x11]) >> 16;
    out->x = sx + origin[0];
    out->y = sy + origin[1];
}
