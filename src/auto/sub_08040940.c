struct Actor
{
    unsigned char unk0[0x90];
    void (*unk90)(struct Actor *);
    unsigned char unk94[0x40];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1[2];
    unsigned char unkE3;
    unsigned char unkE4[0x15];
    unsigned char unkF9;
};

extern unsigned char gUnknown_03006B1C[];

void sub_08031434(struct Actor *, int);
struct Actor *sub_08033374(struct Actor *, int);
void sub_0802AE24(void);
void sub_08040AD4(struct Actor *, unsigned int);
int sub_080439E8(struct Actor *, int);
void sub_080020FC(struct Actor *, int);
void sub_0802E2CC(struct Actor *);
void sub_08036A08(struct Actor *, int);
struct Actor *sub_0802AD08(struct Actor *, int, int);
struct Actor *sub_080017D0(struct Actor *);
void sub_0800949C(struct Actor *);

void sub_08040940(struct Actor *a, unsigned int msg)
{
    struct Actor *t;
    struct Actor *u;

    switch (msg)
    {
    case 0:
        break;
    case 1:
        sub_08031434(a, 5);
        break;
    case 2:
        sub_08033374(a, 0x26);
        sub_08031434(a, 4);
        break;
    case 3:
        sub_0802AE24();
    case 4:
        sub_08040AD4(a, msg);
        break;
    case 15:
        sub_08031434(a, 0xd);
        break;
    case 5:
        sub_08031434(a, 7);
        break;
    case 6:
        if (sub_080439E8(a, 1))
        {
            sub_080020FC(a, 0x4d);
            a->unkDC = 0x41;
        }
        else
        {
            sub_0802E2CC(a);
            sub_080020FC(a, 2);
            a->unkF9 = 0xff;
        }
        break;
    case 7:
        a->unkD4 |= 0x4000;
        sub_08036A08(a, 0x26);
        break;
    case 8:
        t = sub_0802AD08(a, 0x28, 0x780000);
        if (gUnknown_03006B1C[0x293] == 0x1a)
        {
            if (t == 0)
                goto none;
            u = sub_080017D0(t);
            if (u == 0)
                u = sub_08033374(t, 0x1b);
            if (t->unkE0 == 7)
                goto set300;
            if (t->unkE0 == 0x61)
                u->unkDC = 5;
        }
        else
        {
            if (t == 0)
                goto none;
            u = sub_080017D0(t);
            if (u == 0)
                u = sub_08033374(t, 0x19);
        set300:
            u->unkDC = 300;
        }
        break;
    none:
        sub_08033374(a, 0x1a);
        break;
    case 9:
        sub_08033374(a, 0x4a);
        sub_080020FC(a, 0x56);
        a->unkDC = 0x14;
        break;
    case 12:
        sub_0802AE24();
        sub_080020FC(a, 0x54);
        a->unkE3 |= 8;
        a->unkDC = 0x4a;
        break;
    case 13:
    case 14:
        a->unkDC = 0x4a;
        a->unk90 = sub_0800949C;
        break;
    }
}
