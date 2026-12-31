struct Vec {
    int x;
    int y;
};

struct Cam14270 {
    unsigned char pad0[0x14];
    struct Vec pos;
};

extern struct Cam14270 gUnknown_03006A00;

struct Vec sub_08014270(struct Vec p, int h)
{
    struct Vec v;
    struct Vec cam;

    cam.x = gUnknown_03006A00.pos.x;
    cam.y = gUnknown_03006A00.pos.y;
    v.x = (p.x >> 16) + cam.x + (p.y >> 16) / 2;
    v.y = (p.y >> 16) + cam.y - (h >> 16);
    return v;
}
