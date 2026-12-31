extern unsigned int gUnknown_03003190[];

typedef struct {
    unsigned char unk_00;
    unsigned char unk_01[2];
    unsigned char unk_03;
    unsigned char unk_04;
    unsigned char unk_05;
    unsigned char unk_06;
} Arg0800AC6C;

void sub_0800AC6C(Arg0800AC6C *a)
{
    unsigned int *p;
    int n;
    unsigned int t;

    if ((a->unk_00 & 2) == 0)
        return;
    a->unk_00 &= ~2;
    t = a->unk_00 & 4;
    p = gUnknown_03003190;
    if (t != 0)
        p += 2;
    if (a->unk_04 == a->unk_03) {
        volatile unsigned int *d = (volatile unsigned int *)0x040000D4;
        d[0] = p[0] + (a->unk_03 << 1);
        d[1] = p[1] + (a->unk_03 << 1);
        d[2] = 0x80000000u | a->unk_06;
        (void)d[2];
    } else {
        n = a->unk_05 - a->unk_04 + 1;
        {
            volatile unsigned int *d = (volatile unsigned int *)0x040000D4;
            d[0] = p[0] + (a->unk_03 << 1);
            d[1] = p[1] + (a->unk_04 << 1);
            d[2] = 0x80000000u | n;
            (void)d[2];
        }
        n = a->unk_04 - a->unk_03;
        {
            volatile unsigned int *d = (volatile unsigned int *)0x040000D4;
            d[0] = p[0] + ((a->unk_05 - n + 1) << 1);
            d[1] = p[1] + (a->unk_03 << 1);
            d[2] = 0x80000000u | n;
            (void)d[2];
        }
    }
}
