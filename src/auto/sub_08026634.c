struct Sprite
{
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x59];
    unsigned char bitsLo : 2;
    unsigned char fld : 2;
    unsigned char bitsHi : 4;
};

struct Root
{
    int unk00[2];
    struct Sprite *a;
    struct Sprite *b;
    struct Sprite *c;
    struct Sprite *d;
    struct Sprite *e;
};

extern struct Root *gUnknown_03006AEC;
extern unsigned char gUnknown_03000100[];
extern unsigned char gUnknown_03000108[];
extern const unsigned char gUnknown_08E072C0[];
extern const unsigned char gUnknown_08E03194[];
extern const unsigned char gUnknown_08E072E0[];

void sub_08009F98(const void *, int, int);
struct Sprite *sub_0802D28C(int, int, void *, int);
void sub_08000C7C(struct Sprite *, void *, const void *, int);
void sub_08000D7C(struct Sprite *, int, int);

void sub_08026634(void)
{
    if (gUnknown_03006AEC->c == 0) {
        sub_08009F98(gUnknown_08E072C0, 0x80, 0x10);
        sub_08009F98(gUnknown_08E03194, 0x90, 0x10);
        gUnknown_03006AEC->c = sub_0802D28C(0x2b, 0xe9, gUnknown_03000108, 8);
        sub_08000C7C(gUnknown_03006AEC->c, gUnknown_03000108, gUnknown_08E072E0, 0);
        gUnknown_03006AEC->c->flags |= 0x10;
        gUnknown_03006AEC->d = sub_0802D28C(0x3c, 0x104, gUnknown_03000100, 9);
        gUnknown_03006AEC->d->fld = 3;
        gUnknown_03006AEC->e = sub_0802D28C(0x96, 0x104, gUnknown_03000100, 9);
        gUnknown_03006AEC->e->fld = 3;
    }
    sub_08000D7C(gUnknown_03006AEC->a, 0x950000, 0x1100000);
    sub_08000D7C(gUnknown_03006AEC->b, 0xbb0000, 0x1100000);
}
