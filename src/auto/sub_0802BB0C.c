struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk0[8];
    int unk8;
    int unkC;
    int unk10;
    unsigned char unk14[0x10];
    unsigned char unk24[0x10];
    int unk34;
    int unk38;
    unsigned char unk3C[0x1C];
    unsigned int unk58;
    unsigned char unk5C[3];
    unsigned char unk5F;
    unsigned char unk60[0x6C - 0x60];
    struct Obj *unk6C;
    unsigned char unk70[0xE0 - 0x70];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[5];
    struct Obj *unkE8;
    unsigned char unkEC[5];
    unsigned char unkF1;
    unsigned char unkF2[0x121 - 0xF2];
    unsigned char unk121;
    unsigned char unk122;
};

struct Entry {
    unsigned char unk0[0x15];
    unsigned char unk15;
    unsigned char unk16[8];
    unsigned char unk1E;
    unsigned char unk1F;
    unsigned char unk20;
    unsigned char unk21[3];
    const void *unk24;
    const void *unk28;
    unsigned char unk2C;
    unsigned char unk2D[3];
};

struct Unk0300332C {
    unsigned char unk0[0xA8];
    int unkA8;
};

extern const struct Entry gUnknown_0805171C[];
extern struct Obj *gUnknown_0300340C;
extern unsigned short gKeyState;
extern struct Unk0300332C gUnknown_0300332C;

void sub_08000F24(struct Obj *);
void sub_080020FC(struct Obj *, int);
void sub_0802B7C8(void);
int sub_0802B814(struct Obj *);
struct Vec sub_08004B4C(unsigned char, unsigned char);
void sub_0802BA5C(void *);
int sub_0801BEB8(int);
int sub_0801123C(void);
int sub_0802B2A0(struct Obj *);
void sub_08000C7C(struct Obj *, const void *, const void *, int);
void sub_080013F4(void *, int, int, int);
void sub_0802B88C(void *);
void sub_08000D00(void *, int);
int sub_080015E0(unsigned int, unsigned int, unsigned int, unsigned int, int);
unsigned char sub_08004B18(unsigned char);
void sub_0802BEAC(struct Obj *, int, int);
void sub_0802BEE0(struct Obj *, int, int);
void sub_08000494(struct Obj *);
void sub_0802B99C(struct Obj *);

void sub_0802BB0C(struct Obj *obj)
{
    struct Vec pos;
    int x;
    int y;
    int r;
    int group;
    int cell;

    if (obj->unkE2 != 0 && obj->unkE2 != 0x13 && gUnknown_0805171C[obj->unkE0].unk1E == 0
        && gUnknown_0300340C->unk6C != obj->unkE8) {
        sub_08000F24(obj);
        sub_08000F24(obj->unkE8);
        sub_080020FC(obj, 0x13);
        sub_0802B7C8();
        return;
    }
    switch (obj->unkE1) {
    case 0:
        break;
    case 3:
        switch (obj->unkE2) {
        case 0:
            if (sub_0802B814(obj) == 0) {
                sub_0802B88C(obj);
                break;
            }
            pos = sub_08004B4C(obj->unk121, obj->unk122);
            x = pos.x << 16;
            obj->unk34 = x;
            y = pos.y << 16;
            obj->unk38 = y;
            obj->unkE8->unk34 = x;
            obj->unkE8->unk38 = y;
            if (obj->unkE0 == 6) {
                obj->unkE8->unk8 = 0x24000;
                obj->unk8 = 0x24000;
            } else {
                obj->unkE8->unk8 = 0x1CCCC;
                obj->unk8 = 0x1CCCC;
            }
            sub_080020FC(obj, 3);
            sub_0802BA5C(obj);
            gUnknown_0300332C.unkA8 = sub_0801BEB8(gUnknown_0805171C[obj->unkE0].unk2C);
            break;
        case 0x13:
            if (!(obj->unk58 & 0x400))
                break;
            if ((gKeyState & 0x200) && sub_0801123C() != 0 && sub_0802B2A0(obj) != 0) {
                if (gUnknown_0805171C[obj->unkE0].unk20) {
                    sub_08000C7C(obj, &gUnknown_0805171C[obj->unkE0], gUnknown_0805171C[obj->unkE0].unk28, 0);
                    obj->unk58 |= 0x10;
                }
                sub_080013F4(obj->unk24, 0x80000000, obj->unk5F, obj->unk8);
                if (obj->unkE8)
                    sub_080013F4(obj->unkE8->unk24, 0x80000000, obj->unkE8->unk5F, obj->unk8);
                sub_080020FC(obj, 3);
                sub_0802BA5C(obj);
                gUnknown_0300332C.unkA8 = sub_0801BEB8(gUnknown_0805171C[obj->unkE0].unk2C);
            } else {
                sub_0802B88C(obj);
            }
            break;
        case 3:
        case 0x23:
            if (!(gKeyState & 0x200)) {
                sub_08000F24(obj);
                sub_08000F24(obj->unkE8);
                sub_080020FC(obj, 0x13);
                sub_0802B7C8();
                if (gUnknown_0805171C[obj->unkE0].unk20) {
                    sub_08000D00(obj, gUnknown_0805171C[obj->unkE0].unk15);
                    obj->unk58 &= ~0x10;
                }
                if (gUnknown_0805171C[obj->unkE0].unk1F) {
                    sub_08000C7C(obj, &gUnknown_0805171C[obj->unkE0], gUnknown_0805171C[obj->unkE0].unk24, 0);
                    obj->unk58 |= 0x10;
                }
                break;
            }
            r = sub_080015E0(obj->unkC, obj->unk10, obj->unk34, obj->unk38, obj->unk8);
            if (r == 0x100) {
                group = obj->unk121;
                cell = obj->unk122;
                cell++;
                if (cell == sub_08004B18(group)) {
                    sub_08000F24(obj);
                    sub_08000F24(obj->unkE8);
                    sub_080020FC(obj, 2);
                    sub_0802BEAC(obj, group, cell);
                } else {
                    sub_0802BEE0(obj, group, cell);
                }
            } else if (obj->unk5F != r) {
                obj->unk5F = r;
                sub_080013F4(obj->unk24, 0x80000000, obj->unk5F, obj->unk8);
                if (obj->unkE8) {
                    obj->unkE8->unk5F = r;
                    sub_080013F4(obj->unkE8->unk24, 0x80000000, obj->unkE8->unk5F, obj->unk8);
                }
            }
            break;
        case 2:
            sub_0802B7C8();
            if (gUnknown_0805171C[obj->unkE0].unk1F) {
                sub_08000C7C(obj, &gUnknown_0805171C[obj->unkE0], gUnknown_0805171C[obj->unkE0].unk24, 0);
                obj->unk58 |= 0x10;
            } else {
                sub_08000D00(obj, gUnknown_0805171C[obj->unkE0].unk15);
                obj->unk58 &= ~0x10;
            }
            obj->unkF1 = 1;
            sub_0801BEB8(0x25);
            sub_080020FC(obj, 5);
            break;
        case 1:
            sub_08000494(obj);
            break;
        }
        break;
    case 1:
        sub_0802B99C(obj);
        break;
    }
}
