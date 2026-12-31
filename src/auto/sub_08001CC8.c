struct Vec { int x; int y; };
struct Camera { int unk0[5]; struct Vec pos; };
extern struct Camera gUnknown_03006A00;

void sub_08001CC8(struct Vec p, int z, int *out)
{
    struct Vec cam;
    p.y = -p.y;
    cam = gUnknown_03006A00.pos;
    out[0] = cam.x - out[0] + ((p.y + p.x) >> 16);
    out[1] = cam.y - out[1] + (((p.x >> 1) - (p.y >> 1) - z) >> 16);
}
