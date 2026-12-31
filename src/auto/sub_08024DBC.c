struct Vec {
    int x;
    int y;
};

struct Row {
    unsigned char unk0[4];
    int unk4;
    unsigned char unk8[0x30 - 0x8];
};

struct Actor {
    unsigned char unk0[8];
    int unk8;
    int unkC;
    int unk10;
    unsigned char unk14[0xDC - 0x14];
    unsigned short unkDC;
    unsigned char unkDE[0xE3 - 0xDE];
    unsigned char unkE3;
    unsigned char unkE4[0x11E - 0xE4];
    unsigned char unk11E;
};

struct State {
    unsigned char unk0[0x8C];
    unsigned int unk8C;
    struct Actor *unk90;
    unsigned char unk94[0x9C - 0x94];
    struct Actor *unk9C;
    unsigned char unkA0[0xB0 - 0xA0];
    int unkB0;
    unsigned char unkB4[0xBB - 0xB4];
    unsigned char unkBB;
    unsigned char unkBC[0xBF - 0xBC];
    signed char unkBF;
    unsigned char unkC0[4];
    unsigned char unkC4[0xCF - 0xC4];
    unsigned char unkCF;
    unsigned char unkD0;
};

struct Flags {
    unsigned char unk0[0x468];
    unsigned char unk468;
    unsigned char unk469[3];
    unsigned int unk46C;
};

extern struct Flags gUnknown_03006B1C;
extern struct State gUnknown_0300332C;
extern struct Actor *gUnknown_0300340C;
extern const struct Row gUnknown_0804FB00[];
extern const unsigned char gUnknown_0892B35C[];
extern const unsigned char gUnknown_0892B37C[];
extern const unsigned char gUnknown_0892AC70[];
extern const unsigned char gUnknown_0892B3BC[];
extern const unsigned char gUnknown_0892ABD0[];
extern const unsigned char gUnknown_0892B31C[];

void sub_08033374(struct Actor *, int);
void sub_080413D4(void);
int RandomRange(int, int);
int sub_0802F278(int);
void sub_0802E70C(int, struct Vec, int, int, int);
void sub_08009F98(int, int, int);
void sub_08000AD4(struct Actor *, int, int);
int sub_08025280(int, int, int);
void sub_0802E2CC(struct Actor *);
void sub_08000F24(struct Actor *);
void sub_080020FC(struct Actor *, int);
int sub_080111E4(int);
int sub_0800FEB8(int, int);
void sub_0802D810(unsigned char *, signed char, unsigned char *);

void sub_08024DBC(void)
{
    unsigned int i;
    struct Vec pos;
    int r;
    unsigned int flags;
    unsigned char buf[8];
    unsigned char *p;

    if (gUnknown_03006B1C.unk46C & 2) {
        gUnknown_0300332C.unkCF = 200;
        if (gUnknown_0300332C.unk90 != 0)
            gUnknown_0300332C.unk90->unkDC = gUnknown_0300332C.unkCF;
        else
            sub_08033374(gUnknown_0300340C, 0x44);
    }
    if (gUnknown_03006B1C.unk46C & 1) {
        gUnknown_0300332C.unkD0 = 200;
        gUnknown_0300340C->unk8 = gUnknown_0804FB00[gUnknown_0300332C.unkBB].unk4 * 2;
        gUnknown_0300340C->unkE3 |= 8;
        if (gUnknown_0300332C.unk9C != 0)
            gUnknown_0300332C.unk9C->unkDC = gUnknown_0300332C.unkD0;
        else
            sub_08033374(gUnknown_0300340C, 0x46);
    }
    if (gUnknown_03006B1C.unk46C & 4)
        sub_080413D4();
    if (gUnknown_03006B1C.unk46C & 0x10) {
        for (i = 0; i <= 2; i++) {
            pos.x = gUnknown_0300340C->unkC + RandomRange(-0xA0000, 0xA0000);
            pos.y = gUnknown_0300340C->unk10 + RandomRange(-0xA0000, 0xA0000);
            sub_0802E70C(sub_0802F278(9), pos, 1, 1, 1);
        }
    }
    if (gUnknown_03006B1C.unk46C & 8) {
        for (i = 0; i <= 2; i++) {
            pos.x = gUnknown_0300340C->unkC + RandomRange(-0xA0000, 0xA0000);
            pos.y = gUnknown_0300340C->unk10 + RandomRange(-0xA0000, 0xA0000);
            sub_0802E70C(sub_0802F278(2), pos, 1, 1, 1);
        }
    }
    if (gUnknown_03006B1C.unk46C & 0x20) {
        if (!(gUnknown_0300332C.unk8C & 1)) {
            sub_08033374(gUnknown_0300340C, 0x2F);
            gUnknown_0300332C.unk8C |= 1;
        }
    }
    if (gUnknown_03006B1C.unk46C & 0x40) {
        sub_08009F98((int)gUnknown_0892B35C, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x80) {
        sub_08009F98((int)gUnknown_0892B37C, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x100) {
        sub_08009F98((int)gUnknown_0892AC70, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x200) {
        sub_08009F98((int)gUnknown_0892B3BC, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x400) {
        sub_08009F98((int)gUnknown_0892ABD0, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x800) {
        sub_08009F98((int)gUnknown_0892B31C, 0x10, 8);
        sub_08000AD4(gUnknown_0300340C, 0, 1);
    }
    if (gUnknown_03006B1C.unk46C & 0x1000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x49, 0x4A, 0x4B);
    }
    if (gUnknown_03006B1C.unk46C & 0x2000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x4C, 0x4D, 0x4E);
    }
    if (gUnknown_03006B1C.unk46C & 0x4000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x54, 0x55, 0x56);
    }
    if (gUnknown_03006B1C.unk46C & 0x8000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x50, 0x51, 0x53);
    }
    if (gUnknown_03006B1C.unk46C & 0x10000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x57, 0x57, 0x58);
    }
    if (gUnknown_03006B1C.unk46C & 0x20000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x5E, 0x5E, 0x5E);
    }
    if (gUnknown_03006B1C.unk46C & 0x40000) {
        if (gUnknown_0300332C.unkB0 == 0)
            gUnknown_0300332C.unkB0 = sub_08025280(0x66, 0x66, 0x66);
    }
    if (gUnknown_03006B1C.unk468 != 0) {
        sub_0802E2CC(gUnknown_0300340C);
        sub_08000F24(gUnknown_0300340C);
        gUnknown_0300340C->unk11E = 0;
        sub_080020FC(gUnknown_0300340C, 2);
        r = sub_080111E4(gUnknown_03006B1C.unk468);
        if (r != -1) {
            gUnknown_0300332C.unkBF = r;
            flags = gUnknown_03006B1C.unk46C;
            if (flags & 0x80000)
                gUnknown_0300332C.unkC4[gUnknown_0300332C.unkBF] = (flags >> 19) & 1;
            gUnknown_0300332C.unkBF--;
            sub_0800FEB8(1, 0);
            buf[0] = gUnknown_0300332C.unkC0[0];
            buf[1] = gUnknown_0300332C.unkC0[1];
            buf[2] = gUnknown_0300332C.unkC0[2];
            buf[3] = gUnknown_0300332C.unkC0[3];
            p = buf + 4;
            p[0] = gUnknown_03006B1C.unk468;
            p[1] = 0x69;
            p[2] = 0x69;
            p[3] = 0x69;
            sub_0802D810(buf, gUnknown_0300332C.unkBF, p);
        }
    }
    gUnknown_03006B1C.unk46C &= 0x1600000;
    gUnknown_03006B1C.unk468 = 0;
}
