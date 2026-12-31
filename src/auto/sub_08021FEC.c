struct State21FEC {
    int mode;
    signed char idx;
};

extern struct State21FEC *gUnknown_030069F0;
extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_0804CB5C[];

void sub_08005470(int, int);
void sub_080054C4(unsigned char);
void sub_080054F4(unsigned char);
int sub_08005B3C(int, void *, unsigned short, unsigned short, int, int);
void sub_08019044(unsigned short);
void sub_08019218(unsigned short);
void sub_08022110(void);

void sub_08021FEC(unsigned short dir)
{
    int d = dir;

    if (gUnknown_030069F0->mode == 1) {
        sub_080054F4(2);
        sub_08005B3C(2, (void *)gUnknown_0804CB5C[gUnknown_030069F0->idx], 0, 0, 0, 0);
        sub_08005470(1, 2);
        sub_08022110();
        sub_080054C4(2);
        if (d == 1)
            sub_08019044(2);
        else
            sub_08019218(2);
        sub_080054F4(1);
        sub_08005470(2, 1);
        gUnknown_030069F0->mode = 2;
    } else if (gUnknown_030069F0->mode == 2) {
        sub_080054F4(1);
        sub_08005B3C(1, (void *)gUnknown_0804CB5C[gUnknown_030069F0->idx], 0, 0, 0, 0);
        sub_08005470(2, 2);
        sub_08022110();
        sub_080054C4(1);
        if (d == 1)
            sub_08019044(4);
        else
            sub_08019218(4);
        sub_080054F4(2);
        sub_08005470(1, 1);
        gUnknown_030069F0->mode = 1;
    }
    gUnknown_03006B1C[0x291] = gUnknown_030069F0->idx;
}
