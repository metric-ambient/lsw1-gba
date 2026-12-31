struct Link {
    unsigned char unk00[0x40];
    int unk40;
    unsigned char unk44[0x78 - 0x44];
    unsigned char unk78;
};

struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x8];
    int unk8;
    struct Vec pos;
    unsigned char unk14[0x24 - 0x14];
    int unk24;
    int unk28;
    unsigned char unk2C[0x40 - 0x2C];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C[3];
    unsigned char unk5F;
    unsigned char unk60[0x6C - 0x60];
    struct Link *unk6C;
    unsigned char unk70[0xB3 - 0x70];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
    unsigned char unkB4[0xBC - 0xB4];
    unsigned short unkBC;
    unsigned char unkBE;
    unsigned char unkBF;
    unsigned char unkC0[0xD4 - 0xC0];
    unsigned int unkD4;
    short unkD8;
    unsigned char unkDA[0xE0 - 0xDA];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xEC - 0xE4];
    unsigned short unkEC;
    unsigned short unkEE;
    unsigned char unkF0[0xF9 - 0xF0];
    unsigned char unkF9;
    unsigned char unkFA[0xFE - 0xFA];
    unsigned char unkFE;
    unsigned char unkFF;
    unsigned char unk100;
};

struct Player {
    unsigned char unk00[0x8C];
    unsigned int unk8C;
    unsigned char unk90[0xB4 - 0x90];
    unsigned short unkB4;
    unsigned char unkB6;
    unsigned char unkB7[0xCF - 0xB7];
    unsigned char unkCF;
    unsigned char unkD0;
    unsigned char unkD1;
    unsigned char unkD2;
    unsigned char unkD3[0xD6 - 0xD3];
    unsigned char unkD6;
    unsigned char unkD7;
    unsigned char unkD8;
    unsigned char unkD9;
};

struct Level {
    unsigned char unk000[0x29B];
    unsigned char unk29B;
    unsigned char unk29C[0x44C - 0x29C];
    int ids[3];
    unsigned char types[4];
    unsigned char count;
};

struct Input {
    unsigned short held;
};

struct Entry50EB0 {
    unsigned char unk00[0x12];
    unsigned short unk12;
};

struct Entry47DCC {
    int a;
    int b;
};

struct Entry4FB00 {
    unsigned char unk00[0x8];
    int unk8;
    unsigned char unkC[0x30 - 0xC];
};

extern struct Player gUnknown_0300332C;
extern struct Input gKeyState;
extern struct Level gUnknown_03006B1C;
extern unsigned int gUnknown_03006B14;
extern const struct Entry50EB0 gUnknown_08050EB0[];
extern const unsigned char gUnknown_08047FDC[];
extern const struct Entry47DCC gUnknown_08047DCC[];
extern const struct Entry4FB00 gUnknown_0804FB00[];

void sub_080393C4(struct Obj *, int);
int sub_0801419C(struct Vec);
void sub_080115DC(struct Obj *, int);
void sub_08010BE4(struct Obj *, int, int);
void sub_0800FE18(int, struct Obj *);
void sub_080117C0(void);
void sub_0802D640(void);
void sub_0800FC24(int);
void sub_0803AAD8(struct Obj *);
void sub_08010468(struct Obj *);
void sub_08000F50(struct Obj *);
int sub_08012EC8(int, int);
void sub_0801BEB8(int);
void sub_08010D60(struct Obj *);

void sub_0800FF74(struct Obj *obj)
{
    int id;
    unsigned int i;
    int flag;

    if (obj->unkD4 & 0x10) {
        sub_080393C4(obj, gUnknown_08050EB0[obj->unkE0].unk12);
        obj->unkD4 &= ~0x10;
    }
    if ((gUnknown_0300332C.unk8C & 0x100) && !(gKeyState.held & 2))
        gUnknown_0300332C.unk8C &= ~0x100;
    gUnknown_0300332C.unk8C &= ~0x14;
    if (gUnknown_0300332C.unk8C & 0x40)
        gUnknown_0300332C.unk8C |= 4;
    if (gUnknown_0300332C.unk8C & 0x20)
        gUnknown_0300332C.unk8C |= 0x10;
    gUnknown_0300332C.unk8C &= ~0x60;

    if (gUnknown_03006B1C.count != 0 && !(obj->unkD4 & 0x200) && obj->unkE2 != 0xF) {
        id = sub_0801419C(obj->pos);
        for (i = 0; i < gUnknown_03006B1C.count; i++) {
            if (id != gUnknown_03006B1C.ids[i])
                continue;
            switch (gUnknown_03006B1C.types[i]) {
            case 1:
                if (gUnknown_0300332C.unkD2 == 0) {
                    sub_080115DC(obj, 0);
                    sub_08010BE4(obj, 0xC, 1);
                    gUnknown_0300332C.unkD2 = 0xF;
                }
                gUnknown_0300332C.unk8C |= 0x20;
                break;
            case 2:
                if (!(obj->unk58 & 0x2000))
                    gUnknown_0300332C.unk8C |= 0x40;
                break;
            case 3:
            case 4:
                if (!(obj->unk58 & 0x2000)) {
                    if (gUnknown_0300332C.unkD2 == 0) {
                        if (gUnknown_03006B1C.types[i] == 3)
                            sub_080115DC(obj, 0);
                        sub_08010BE4(obj, 0x1E, 1);
                        gUnknown_0300332C.unkD2 = 0x1E;
                    }
                    gUnknown_0300332C.unk8C |= 0x20;
                    gUnknown_0300332C.unk8C |= 0x40;
                }
                break;
            }
        }
    }

    if (gUnknown_0300332C.unkD2 != 0)
        gUnknown_0300332C.unkD2--;
    if (gUnknown_0300332C.unkCF != 0)
        gUnknown_0300332C.unkCF--;
    if (gUnknown_0300332C.unkD7 != 0)
        gUnknown_0300332C.unkD7--;
    if (gUnknown_0300332C.unkD1 != 0)
        gUnknown_0300332C.unkD1--;
    if (gUnknown_0300332C.unkD0 != 0) {
        gUnknown_0300332C.unkD0--;
        sub_0800FE18(obj->unkE0, obj);
    }
    if (gUnknown_0300332C.unkD6 != 0)
        gUnknown_0300332C.unkD6--;
    if (gUnknown_0300332C.unkD9 != 0)
        gUnknown_0300332C.unkD9--;
    sub_080117C0();

    if (obj->unkEC < obj->unkEE) {
        obj->unkEC += 3;
        if (obj->unkEC > obj->unkEE)
            obj->unkEC = obj->unkEE;
        sub_0802D640();
    }
    if (gUnknown_0300332C.unkB4 != 0) {
        if (--gUnknown_0300332C.unkB4 == 0) {
            gUnknown_0300332C.unkB6 = 0;
            obj->unkE3 |= 2;
            obj->unkF9 = 0;
        }
    }
    if (!(gUnknown_03006B14 & 0x800) && obj->unkFE != 0)
        obj->unkFE--;
    if (obj->unk100 != 0) {
        obj->unk100--;
        if (obj->unk100 == 0) {
            sub_0800FC24(obj->unkE0);
            obj->unkBC &= ~0x20;
            if (obj->unkE2 == 3) {
                obj->unkF9 = 0xFF;
                obj->unkE3 |= 0x1A;
            }
        }
    }

    sub_0803AAD8(obj);

    if (obj->unkE3 & 0x10) {
        if (gUnknown_08047FDC[obj->unk5F] > 4)
            flag = 1;
        else
            flag = 0;
        obj->unkB3_4 = flag;
        obj->unkE3 |= 2;
    }
    if (obj->unkE3 & 2)
        sub_08010468(obj);
    if (obj->unkE3 & 8) {
        switch (obj->unkE2) {
        case 2:
        case 5:
        case 8:
        case 10:
        case 18:
        case 58:
            sub_08000F50(obj);
            obj->unkD4 |= 2;
            break;
        case 3:
        case 40:
        case 41:
        case 84:
            obj->unk24 = sub_08012EC8(gUnknown_08047DCC[obj->unk5F].a, obj->unk8);
            obj->unk28 = sub_08012EC8(gUnknown_08047DCC[obj->unk5F].b, obj->unk8);
            sub_0800FE18(obj->unkE0, obj);
            break;
        case 12:
        case 13:
        case 15:
            obj->unk8 = gUnknown_0804FB00[obj->unkE0].unk8;
            break;
        }
    }
    obj->unkE3 = 0;
    gUnknown_03006B1C.unk29B = 0;

    if (obj->unk40 <= 1) {
        if (obj->unkD8 != 0)
            sub_0801BEB8(0x27);
        gUnknown_0300332C.unk8C &= ~1;
        sub_08010D60(obj);
    } else if (obj->unkE2 != 0x43 && obj->unkE2 != 0x40 && obj->unkE2 != 0x41 && obj->unkE2 != 0x42) {
        obj->unkBF = 0x80;
    }
    if (!(gKeyState.held & 1))
        obj->unkD4 &= ~0x20;
    gUnknown_0300332C.unk8C &= ~0x8000;
    if (obj->unk58 & 0x2000) {
        gUnknown_0300332C.unk8C |= 0x8000;
        obj->unk58 &= ~0x2000;
    }
    if (obj->unk6C != 0 && obj->unk40 < obj->unk6C->unk78 + obj->unk6C->unk40)
        obj->unk6C = 0;
}
