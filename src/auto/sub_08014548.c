struct Obj08014548
{
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0xA1];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
};

extern unsigned short *gUnknown_03003770;
extern unsigned char *gUnknown_0300376C;
extern int gUnknown_030049F0[];
void sub_0801A83C(unsigned int *);

struct Vec {
    unsigned int x;
    unsigned int y;
};

void sub_08014548(struct Obj08014548 *obj)
{
    unsigned int size[2];
    struct Vec v;
    unsigned int tile;
    unsigned char b;
    unsigned int sub;

    sub_0801A83C(size);
    if (obj->unk0C < 0 || obj->unk10 < 0)
        return;
    v.x = obj->unk0C >> 16;
    v.y = obj->unk10 >> 16;
    tile = gUnknown_03003770[(v.x >> 5) + (v.y >> 5) * (size[0] >> 5)] << 20;
    sub = ((v.x >> 3) & 3) | ((v.y >> 1) & 0xC);
    b = gUnknown_0300376C[(tile >> 16) | sub];
    obj->unkB5_2 = gUnknown_030049F0[0xAF] + (b >> 6);
}
