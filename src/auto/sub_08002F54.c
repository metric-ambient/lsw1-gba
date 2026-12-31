struct Obj08002F54 {
    unsigned char unk0[0x40];
    int unk40;
};

extern struct Obj08002F54 *gUnknown_0300340C;
extern unsigned char gUnknown_030049F0[];

void sub_08002F54(struct Obj08002F54 *obj, int a, int b, int step)
{
    int d;

    if (obj == gUnknown_0300340C) {
        gUnknown_030049F0[0x40E] = 4;
        gUnknown_030049F0[0x40F] = 10;
    }
    d = a - b;
    if (d < 0)
        d = -d;
    if (d == 0x80000)
        obj->unk40 += step;
    else
        obj->unk40 = b;
}
