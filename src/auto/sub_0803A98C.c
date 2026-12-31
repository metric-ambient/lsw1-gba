struct Actor {
    unsigned char pad0[0x64];
    struct Actor *link;
    unsigned char pad68[0x6C];
    unsigned int flagsD4;
    unsigned char padD8[9];
    unsigned char unkE1;
    unsigned char state;
    unsigned char padE3[0x15];
    unsigned char unkF8;
};

extern unsigned short gKeyState;
extern const int gUnknown_0804B704[];
extern unsigned char gUnknown_030049F0[];

signed char sub_08011E88(struct Actor *);
void sub_0802E0FC(struct Actor *);
void sub_08002138(struct Actor *, unsigned int);
void sub_080020FC(struct Actor *, int);
void sub_0803AB34(struct Actor *);
void sub_08007908(struct Actor *, int, int, int);

void sub_0803A98C(struct Actor *a)
{
    int dir = sub_08011E88(a);

    sub_0802E0FC(a);
    switch (a->state) {
    case 1:
    case 8:
    case 9:
        sub_08002138(a, 0x18);
        a->state = 1;
        break;
    case 2:
        if (gKeyState & 1) {
            a->state = 1;
        } else if (a->link->unkE1 == 0x2D) {
            if (gKeyState & 2)
                a->link->flagsD4 |= 0x800000;
            if (dir == 8)
                break;
            if (dir == 6)
                a->link->flagsD4 |= 0x200000;
            else if (dir == 2)
                a->link->flagsD4 |= 0x400000;
        }
        break;
    case 4:
    case 6:
        break;
    default:
        if (a->state != 3) {
            sub_080020FC(a, 3);
            a->unkF8 = 2;
        }
        break;
    }
    if (a->state == 1) {
        a->unkE1 = 0x18;
        a->state = 2;
        sub_0803AB34(a);
        sub_08007908(a, gUnknown_0804B704[0], gUnknown_0804B704[1], 0);
        gUnknown_030049F0[0x2A2] = 0;
    }
}
