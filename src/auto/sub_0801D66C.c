struct Tile
{
    unsigned int data[8];
};

struct Obj
{
    unsigned char unk0[0x94];
    unsigned short unk94;
    unsigned char unk96;
    unsigned char unk97;
    unsigned char unk98[0x19];
    unsigned char unkB1_0 : 5;
    unsigned char unkB1_5 : 1;
    unsigned char unkB2;
    unsigned char unkB3_0 : 6;
    unsigned char unkB3_6 : 2;
    unsigned char unkB4[6];
    unsigned short unkBA;
};

void sub_0801D5C8(struct Obj *, unsigned char *);
void *sub_08013538(int);
void *sub_080135D0(int);
void sub_0800EA3C(void);
void sub_0800EA04(void *, void *, int);
int sub_0800EE40(int, int, int, int, unsigned char **, int, int *);
void CpuFastSet(void *, void *, unsigned int);
void sub_0800EA7C(void);
void sub_080136AC(void *);

void sub_0801D66C(struct Obj *p, unsigned char **arg)
{
    int limit = 0x7FFFFFFF;
    void *work;
    struct Tile *buf;
    struct Tile *src;
    struct Tile *dst;
    int count;
    int i;
    int j;

    sub_0801D5C8(p, *arg);
    work = sub_08013538(0x78);
    buf = sub_080135D0((p->unkB1_5 + 1) * 0x780);
    sub_0800EA3C();
    sub_0800EA04(work, buf, p->unkB1_5);
    sub_0800EE40(0, 0, 0, 0xF0, arg, 0, &limit);
    src = buf;
    dst = (struct Tile *)(0x06010000 + p->unkBA * 32);
    count = p->unk94;
    if (p->unk97 <= 8)
    {
        p->unkB3_6 = 1;
        CpuFastSet(buf, dst, count * 32);
    }
    else
    {
        p->unkB3_6 = 2;
        for (i = 0; i < count; i++)
        {
            for (j = 4; j > 0; j--)
            {
                dst[0] = *src++;
                dst[4] = *src++;
                dst++;
            }
            dst += 4;
        }
    }
    sub_0800EA7C();
    sub_080136AC(buf);
    sub_080136AC(work);
}
