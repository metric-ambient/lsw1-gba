struct Obj {
    unsigned char unk0[0xC];
    int unkC;
    int unk10;
    unsigned char unk14[0x58 - 0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0xD0 - 0x5D];
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned short unkD8;
    unsigned short unkDA;
    unsigned char unkDC[0xE0 - 0xDC];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xEC - 0xE3];
    unsigned short unkEC;
    unsigned short unkEE;
    unsigned char unkF0[0xF4 - 0xF0];
    struct Obj *unkF4;
    unsigned char unkF8[0x105 - 0xF8];
    unsigned char unk105;
    unsigned char unk106[0x109 - 0x106];
    unsigned char unk109;
    unsigned char unk10A;
};

struct State {
    unsigned char unk0[0x8C];
    unsigned int unk8C;
    unsigned char unk90[0xB4 - 0x90];
    unsigned short unkB4;
    unsigned char unkB6[0xCD - 0xB6];
    unsigned char unkCD;
    unsigned char unkCE;
};

struct Input {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
};

struct Info {
    unsigned char unk0[0x2A];
    unsigned char unk2A;
    unsigned char unk2B[0x30 - 0x2B];
};

extern struct State gUnknown_0300332C;
extern struct Input gKeyState;
extern unsigned short gUnknown_03006B1C[];
extern struct Obj *gUnknown_0300340C;
extern const unsigned char gUnknown_08048174[];
extern const unsigned char gUnknown_08048184[];
extern const unsigned char gUnknown_08048194[];
extern const struct Info gUnknown_0804FB00[];

int sub_08008948(struct Obj *, struct Obj *);
unsigned int sub_08013218(int, int, int, int);
void sub_080408C0(struct Obj *, int, int, int, int);
void sub_0802E488(int);
void sub_080413D4(void);
void sub_08004458(unsigned char, unsigned char);
void sub_080393C4(struct Obj *, int);
void sub_08033374(struct Obj *, int);
void sub_08042F94(struct Obj *, int, int, int);
struct Obj *sub_08040664(struct Obj *, int, int, int);

void sub_08008994(struct Obj *a, struct Obj *b)
{
    unsigned short cost;
    unsigned char kind;
    unsigned char t;
    unsigned char snd;

    if (b->unk5C != 1)
        return;
    if (sub_08008948(a, b) != 0)
        return;
    if (sub_08013218(a->unkC, a->unk10, b->unkC, b->unk10) > 0x640)
        return;

    if (a->unk5C == 0x1C) {
        if (!(a->unkD4 & 0x20))
            return;
        if ((unsigned char)(a->unkE0 - 0x28) <= 1) {
            kind = b->unkE0;
            if ((unsigned char)(kind - 0x34) > 1 && kind != 0x37)
                return;
            if (gUnknown_0300332C.unkB4 != 0)
                return;
        }
        if ((gUnknown_0300332C.unk8C & 1) && (unsigned char)(a->unkE0 - 0x24) <= 2) {
            sub_080408C0(a, 0x1C, 0x23, 0x83, 0);
            return;
        }
        cost = gUnknown_08048174[a->unkE0 - 0x1C];
        b->unkD4 |= 0x20;
        if (gUnknown_0804FB00[a->unkE0].unk2A != 0x83) {
            t = a->unkE0;
            snd = gUnknown_08048184[t - 0x1C];
            if ((unsigned char)(t - 0x28) <= 1)
                sub_080408C0(a, snd, 4, 0x1B, 0);
            else
                sub_080408C0(a, snd, 0x12, gUnknown_08048194[t - 0x1C], 0);
        }
        if (!(gKeyState.unk4 & 4))
            return;
        if (b->unkE2 != 2)
            return;
        if (gUnknown_03006B1C[0x1D8] >= cost) {
            sub_0802E488(-cost);
            sub_080413D4();
            if (a->unkD0 != 0) {
                ((struct Obj *)a->unkD0)->unk58 |= 2;
                ((struct Obj *)a->unkD0)->unkF4->unk58 |= 2;
                a->unkD0 = 0;
            }
            if ((unsigned char)(a->unkE0 - 0x28) > 1)
                a->unkD4 &= ~0x20;
            sub_08004458(0, a->unk105);
            sub_080393C4(a, 0x87);
            switch (a->unkE0) {
            case 0x1C:
            case 0x1D:
            case 0x1E:
                if (gUnknown_0300332C.unkCD <= 9) {
                    gUnknown_0300332C.unkCD++;
                    b->unkDA += 100;
                }
                b->unkD8 = b->unkDA;
                sub_08033374(b, 0x48);
                break;
            case 0x1F:
            case 0x20:
            case 0x21:
                if (gUnknown_0300332C.unkCE <= 0x23) {
                    gUnknown_0300332C.unkCE += 4;
                    b->unkEE += 1000;
                }
                b->unkEC = b->unkEE;
                sub_08033374(b, 0x49);
                break;
            case 0x22:
                gUnknown_0300332C.unk8C |= 0x80;
                break;
            case 0x23:
                gUnknown_0300332C.unk8C |= 2;
                break;
            case 0x24:
            case 0x25:
            case 0x26:
                sub_08033374(gUnknown_0300340C, 0x2F);
                gUnknown_0300332C.unk8C |= 1;
                break;
            case 0x28:
            case 0x29:
                sub_08042F94(b, 1, a->unk109, 0xC8);
                break;
            case 0x2B:
                break;
            }
        } else {
            if ((unsigned char)a->unkEC != 0x1C)
                sub_080393C4(a, 0x88);
            sub_080408C0(a, 0x1C, gUnknown_08048194[a->unkE0 - 0x1C], 0x12, 1);
        }
    } else if (a->unkD4 & 0x20) {
        if (a->unk10A != 0x83)
            sub_08040664(a, 10, a->unk10A, 1);
        b->unkD4 |= 0x20;
        if (!(gKeyState.unk4 & 4))
            return;
        if (b->unkE2 != 2)
            return;
        a->unkD4 &= ~0x20;
        a->unk10A = 0x83;
        sub_08004458(0, a->unk105);
    } else {
        if (a->unk10A != 0x83)
            sub_08040664(a, 10, a->unk10A, 0);
    }
}
