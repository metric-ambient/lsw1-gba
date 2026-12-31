void sub_0801EC48(int, int, int);
void sub_0801EC94(int, int, int, int);
void sub_080301AC(int, int, int, int);
void sub_08030034(void);
void sub_0801ECD0(int);
void sub_08005870(int, int, int, int, int, int);
void sub_08013DB4(int);
void sub_0802FF18(void);
int sub_08011F3C(int *, int, int, int, int);

struct Menu {
    unsigned char count;
    unsigned char x;
    unsigned char y;
    unsigned char flags;
    unsigned char mode;
    unsigned char pad5[3];
    unsigned char *cursor;
};

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

extern int gUnknown_0300368C[];
extern struct Menu gUnknown_03006FB0;
extern unsigned char gUnknown_03006FC8[];
extern int gUnknown_030036BC;
extern struct Keys gKeyState;
extern int gUnknown_03003694[];
extern unsigned char gUnknown_0300332C[];

void sub_0802FD3C(void)
{
    switch (gUnknown_0300368C[4]) {
    case 0:
        sub_0801EC48(0x3F, 0x3E, 0x3F);
        sub_0801EC94(gUnknown_03006FB0.x << 19, gUnknown_03006FB0.y << 19,
            (gUnknown_03006FC8[0] + gUnknown_03006FB0.x) << 19,
            (gUnknown_03006FC8[1] + gUnknown_03006FB0.y) << 19);
        gUnknown_0300368C[4] = 1;
        break;
    case 1:
        sub_080301AC(gUnknown_03006FB0.x, gUnknown_03006FB0.y, gUnknown_03006FC8[0], gUnknown_03006FC8[1]);
        sub_08030034();
        sub_0801ECD0(10);
        gUnknown_0300368C[4] = 2;
        gUnknown_0300368C[5] = 10;
        break;
    case 2:
        if (--gUnknown_0300368C[5] == -1) {
            if (gUnknown_03006FB0.mode == 1 && gUnknown_03006FB0.cursor != 0)
                *(unsigned int *)(gUnknown_03006FB0.cursor + 0x58) |= 1;
            gUnknown_0300368C[4] = 4;
        }
        break;
    case 3:
        if (--gUnknown_0300368C[5] == -1) {
            sub_08005870(0, gUnknown_03006FB0.x, gUnknown_03006FB0.y, gUnknown_03006FC8[0], gUnknown_03006FC8[1], 0);
            sub_08013DB4(gUnknown_030036BC);
        }
        break;
    case 4:
        if (gKeyState.pressed & 1) {
            sub_0802FF18();
            if (gUnknown_03006FB0.mode != 1) {
                gUnknown_0300368C[3] = gUnknown_0300368C[2];
                break;
            }
            gUnknown_0300368C[3] = -1;
        } else if (gKeyState.pressed & 2) {
            sub_0802FF18();
            gUnknown_0300368C[3] = -1;
        } else if (gKeyState.pressed & 0xF0) {
            if (gUnknown_03006FB0.mode == 0) {
                if ((gUnknown_03006FB0.flags & 1) && gUnknown_03006FB0.count > 1)
                    sub_08011F3C(gUnknown_03003694, 1, gUnknown_03006FB0.count - 1, 1, gUnknown_0300332C[0xB9]);
                else
                    sub_08011F3C(gUnknown_03003694, 0, gUnknown_03006FB0.count - 1, 1, gUnknown_0300332C[0xB9]);
            }
            sub_08030034();
        }
        break;
    }
}
