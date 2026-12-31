struct Entry080042AC
{
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
};

extern unsigned char *gUnknown_03002BF4;
extern unsigned int gUnknown_03002C40[];
extern unsigned char gUnknown_03002BE0;
extern unsigned char *gUnknown_03002BF8;
extern unsigned char *gUnknown_03002BFC;
extern unsigned char *gUnknown_03002C00;
extern unsigned char *gUnknown_03002BF0;
unsigned char *sub_08013538(int);
void *sub_080137A0(void *, unsigned int, unsigned int);
unsigned char *sub_08004C14(unsigned char *, unsigned char *);
unsigned char *sub_08004C74(unsigned char *, unsigned char *, unsigned char *);
unsigned char *sub_08004E40(unsigned char *, unsigned char *, unsigned char *);
unsigned char *sub_08004F88(unsigned char *, unsigned char *, unsigned char *);
unsigned char *sub_080050DC(unsigned char *, unsigned char *, unsigned char *);
void sub_080136EC(unsigned char *, int);

void sub_080042AC(unsigned char *data)
{
    unsigned char *a;
    unsigned char *b;
    unsigned char *p;
    struct Entry080042AC *e;

    {
        unsigned char **buf = &gUnknown_03002BF4;
        int size = 10000;

        *buf = sub_08013538(size);
        sub_080137A0(*buf, 0, size);
    }
    gUnknown_03002C40[0] = ((unsigned int *)data)[0];
    gUnknown_03002C40[1] = ((unsigned int *)data)[1];
    p = data + *(unsigned short *)(data + 8);
    e = (struct Entry080042AC *)p;
    p = data + e->unk4;
    a = p;
    e += gUnknown_03002BE0;
    p = data + e->unk4;
    b = p;
    p = sub_08004C14(data, b);
    gUnknown_03002BF8 = p;
    p = sub_08004C74(a, b, p);
    gUnknown_03002BFC = p;
    p = sub_08004E40(a, b, p);
    gUnknown_03002C00 = p;
    p = sub_08004F88(a, b, p);
    gUnknown_03002BF0 = p;
    p = sub_080050DC(a, b, p);
    sub_080136EC(gUnknown_03002BF4, p - gUnknown_03002BF4);
}
