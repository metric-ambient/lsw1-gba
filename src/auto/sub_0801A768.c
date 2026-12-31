extern unsigned char gUnknown_0892ACB0[];
extern int gUnknown_03004E24[];
extern unsigned char gUnknown_030049F0[];
extern int gUnknown_03004E88;

struct Pair {
    int a;
    int b;
};

void sub_08009F40(int, int, int);
int sub_0801B0FC(int, int, void *, void *);

void sub_0801A768(int a, int b, int c, int d, struct Pair p, int g)
{
    unsigned short zero = 0;

    sub_08009F40(p.b, 0, 0x100);
    sub_08009F40((int)gUnknown_0892ACB0, 0, 0x10);
    sub_08009F40((int)&zero, 0, 1);
    gUnknown_03004E24[0] = a;
    gUnknown_03004E24[1] = b;
    gUnknown_03004E24[2] = c;
    if (g != 0) {
        gUnknown_03004E88 = sub_0801B0FC(p.a, p.b, gUnknown_030049F0 + 0x26C, gUnknown_030049F0);
        *(int *)(gUnknown_030049F0 + 0x260) = p.a;
    }
}
