struct inner {
    unsigned char unk00[0x0C];
    unsigned int unk0C;
    unsigned int unk10;
};

struct unk {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x50];
    struct inner *unk64;
    unsigned char unk68[0x78];
    unsigned char unkE0;
};

struct Tab4F614 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[10];
};

extern struct inner *gUnknown_0300340C;
extern const struct Tab4F614 gUnknown_0804F614[];
extern const unsigned char gUnknown_0804BA04[];
extern unsigned int sub_08013254(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
int sub_080015E0(unsigned int, unsigned int, unsigned int, unsigned int, int);
int sub_0802A8E0(void *, int *, int);
void sub_08035F20(void *);
void sub_08036140(void *, int, int);
void sub_08036DA0(void *);

void sub_080361AC(struct unk *obj)
{
    int ang;
    int mag;
    int vals[2];
    int *tbl;
    unsigned int range;

    obj->unk64 = gUnknown_0300340C;
    range = gUnknown_0804F614[obj->unkE0].unk1;
    if (sub_08013254(obj->unk0C, obj->unk10, obj->unk64->unk0C, obj->unk64->unk10) > (range << 16)) {
        sub_08036DA0(obj);
        return;
    }
    {
        unsigned int y = obj->unk64->unk10;
        ang = sub_080015E0(obj->unk64->unk0C, y, obj->unk0C, obj->unk10, 0);
    }
    mag = range + 5;
    tbl = (int *)gUnknown_0804BA04;
    vals[0] = obj->unk0C + tbl[0xFF & ~(ang + 0x40)] * mag;
    vals[1] = obj->unk10 + tbl[0xFF & ~ang] * mag;
    if (sub_0802A8E0(obj, vals, mag) == 0)
        sub_08035F20(obj);
    else
        sub_08036140(obj, vals[0], vals[1]);
}
