struct Vec3B7B8 {
    int x;
    int y;
};

struct Obj3B7B8 {
    unsigned char unk0[0xC];
    struct Vec3B7B8 pos;
    unsigned char unk14[0x20];
    struct Vec3B7B8 target;
    unsigned char unk3C[0x1C];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[0x7C];
    unsigned short unkDC;
    unsigned char unkDE[4];
    unsigned char unkE2;
    unsigned char unkE3[0xF];
    unsigned short unkF2;
    unsigned char unkF4[0x2B];
    unsigned char unk11F;
    unsigned char unk120;
    unsigned char unk121;
    unsigned char unk122;
    unsigned char unk123;
    unsigned char unk124;
    unsigned char unk125;
};

extern unsigned char gUnknown_03002BEC;

void sub_08004458(unsigned char, unsigned char);
void sub_080047B4(void);
unsigned char sub_08004B18(unsigned char);
struct Vec3B7B8 sub_08004B4C(unsigned char, unsigned char);
void sub_080020FC(struct Obj3B7B8 *, int);
void sub_0803ABE0(struct Obj3B7B8 *);
void sub_0803AF10(struct Obj3B7B8 *);
void sub_0803B02C(struct Obj3B7B8 *, int, int);
unsigned int sub_08013254(struct Vec3B7B8, struct Vec3B7B8);
unsigned char sub_080130D4(struct Vec3B7B8);
unsigned char sub_0801304C(struct Vec3B7B8);
unsigned char sub_080132F0(unsigned char, unsigned char, unsigned char *);
void sub_08036AF0(struct Obj3B7B8 *, unsigned int);

void sub_0803B7B8(struct Obj3B7B8 *obj)
{
    struct Vec3B7B8 d;
    int dir;

    if (obj->unkE2 == 0)
        sub_0803AF10(obj);
    switch (obj->unkE2) {
    case 3:
    case 0x23:
        if (sub_08013254(obj->pos, obj->target) <= 0x13FFFF || obj->unkE2 == 0x23) {
            int path = obj->unk121;
            int step = obj->unk122;
            sub_0803B02C(obj, path, step);
            if (++obj->unk122 > sub_08004B18(path)) {
                obj->unk122 = 0;
                sub_080020FC(obj, 0x45);
            } else {
                d = sub_08004B4C(path, step);
                obj->target.x = d.x << 16;
                obj->target.y = d.y << 16;
                d.x = obj->target.x - obj->pos.x;
                d.y = obj->target.y - obj->pos.y;
                obj->unk123 = sub_080130D4(d);
                obj->unkDC = 0;
            }
        }
        dir = obj->unk5F;
        if (dir != obj->unk123) {
            if (obj->unkDC++ >= obj->unk125) {
                unsigned char out;
                obj->unkDC = 0;
                obj->unk5F = sub_080132F0(dir, obj->unk123, &out);
                obj->unk124 = out;
            }
        } else {
            d.x = obj->target.x - obj->pos.x;
            d.y = obj->target.y - obj->pos.y;
            obj->unk123 = sub_0801304C(d);
            obj->unk124 = 0;
        }
        break;
    case 0x45: {
        unsigned char a = obj->unk11F;
        unsigned char b = obj->unk120;
        if ((obj->unk58 & 0x8000000) && gUnknown_03002BEC == 0x15) {
            obj->unk58 &= ~0x8000000;
            sub_080047B4();
        } else if (obj->unk5C == 0xC || obj->unk5C == 0x13 || obj->unk5C == 7 || obj->unk5C == 0x1C) {
            if (obj->unkF2 & 0x2000) {
                obj->unkF2 |= 8;
                sub_08036AF0(obj, 0);
            }
        }
        sub_08004458(a, b);
        break;
    }
    case 2:
        sub_080020FC(obj, 3);
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}
