struct Actor {
    unsigned char pad0[0xC];
    int x;
    int y;
    unsigned char pad14[0x4C];
    void (*update)(struct Actor *);
    unsigned char pad64[0x78];
    unsigned short timer;
    unsigned char padDE[3];
    unsigned char kind;
    unsigned char state;
    unsigned char padE3[0xD];
    unsigned char active;
    unsigned char padF1;
    unsigned char unkF2;
    unsigned char side;
};

extern unsigned short gKeyState;

void sub_080020FC(struct Actor *, int);
void sub_0802B7C8(void);
void sub_0802B604(struct Actor *);
void sub_0802B99C(struct Actor *);
void sub_08000F78(struct Actor *, int, int, int);
void sub_0803CE44(struct Actor *);

void sub_0803D098(struct Actor *a)
{
    unsigned short held;
    int x;

    if (a->kind != 1) {
        if (a->kind == 3) {
            switch (a->state) {
            case 0x13:
                if (a->active == 0) {
                    a->unkF2 = 0;
                    sub_080020FC(a, 0);
                    sub_0802B7C8();
                    a->update = sub_0803CE44;
                }
                break;
            case 0x14:
                if (a->timer == 0 && a->unkF2 != 0) {
                    sub_080020FC(a, 0x13);
                    return;
                }
                if ((a->timer & 1) == 0) {
                    held = gKeyState & 0x200;
                    if (held == 0) {
                        a->active = held;
                        sub_080020FC(a, 0);
                        sub_0802B7C8();
                        return;
                    }
                    if (a->side != 0)
                        x = a->x - 0x40000;
                    else
                        x = a->x + 0x40000;
                    a->side = a->side == 0;
                    sub_08000F78(a, x, a->y, 2);
                }
                a->timer--;
                break;
            case 2:
            case 0x49:
                sub_0802B7C8();
                a->unkF2 = 1;
                a->active = 1;
                sub_080020FC(a, 0x14);
                break;
            }
            if (a->active != 0)
                sub_0802B604(a);
        }
    } else {
        sub_0802B99C(a);
    }
}
