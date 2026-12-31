struct Vec {
    int x;
    int y;
};

struct Actor {
    char pad0[0xC];
    struct Vec pos;
    struct Vec pos2;
    char pad1C[0x40];
    unsigned char unk5C;
    char pad5D[0xB];
    int unk68;
    char pad6C[0x70];
    unsigned short unkDC;
    char padDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    char padE3[0xD];
    unsigned short unkF0;
};

struct Row4FB00 {
    char pad0[0x1A];
    unsigned short unk1A;
    char pad1C[0x14];
};

struct Offset {
    int x;
    int y;
};

extern int gUnknown_03006B14;
extern unsigned char gUnknown_0300332C[];
extern unsigned char gUnknown_03006B1C[];
extern const struct Row4FB00 gUnknown_0804FB00[];
extern const unsigned char gUnknown_08057380[];
extern const struct Offset gUnknown_08047E8C[];

int sub_08037BCC(struct Actor *, int, int);
struct Actor *sub_08033374(struct Actor *, int);
int sub_08008948(struct Actor *, struct Actor *);
void sub_08010BE4(struct Actor *, int, int);
void sub_080436FC(struct Actor *, struct Actor *);
void sub_08010D60(struct Actor *);
int sub_08011528(struct Actor *, struct Actor *);
unsigned int sub_080015E0(int, int, int, int, int);

void sub_08010A00(struct Actor *a, struct Actor *b)
{
    unsigned int type;
    unsigned int dir;

    if (a->unkE1 != 0x18)
        return;
    if (gUnknown_03006B14 & 0x800)
        return;
    type = b->unk5C;
    if (type == 8 || type == 12)
    {
        if (a->unkE2 == 0x54 && sub_08037BCC(b, 0x5a, 7))
            sub_08033374(b, 0x13);
        if (!(0x1000 & b->unkF0))
            return;
        if (sub_08008948(a, b))
            return;
        sub_08010BE4(a, (100 * gUnknown_0804FB00[b->unkE0].unk1A) >> 8, 5);
    }
    else if (type == 0x21)
    {
        if (a->unkE2 == 0x54)
            sub_080436FC(b, a);
    }
    else if (type == 0x14)
    {
        if (b->unkE0 != 0xe)
            return;
        if (gUnknown_0300332C[0xd7] && !(gUnknown_08057380[b->unkE2] & 1))
            return;
        dir = b->unkDC;
        if (dir)
        {
            *(int *)(gUnknown_0300332C + 0x8c) &= ~1;
            sub_08010D60(a);
            if (gUnknown_03006B1C[0x293] == 0x10)
                sub_08033374(a, 0x4f);
            else
                sub_08033374(a, 0x4e);
        }
        else
        {
            sub_08011528(a, b);
            sub_08010BE4(a, 0x1e, 1);
            dir = sub_080015E0(a->pos.x, a->pos.y, b->pos.x, b->pos.y, 0) >> 3;
            if (gUnknown_0300332C[0xd7] == 0)
            {
                gUnknown_0300332C[0xd7] = type;
                if (gUnknown_03006B1C[0x293] == 0x10)
                    b = sub_08033374(a, 0x4f);
                else
                    b = sub_08033374(a, 0x4e);
                b->unk68 = 0;
                b->pos.x += gUnknown_08047E8C[dir].x * 24;
                b->pos.y += gUnknown_08047E8C[dir].y * 24;
                b->pos2 = b->pos;
            }
        }
    }
}
