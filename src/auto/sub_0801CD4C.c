struct Vec {
    int x;
    int y;
};

struct Entry {
    unsigned char unk00[0x10];
    unsigned char unk10;
    unsigned char unk11;
};

struct Object {
    unsigned char unk00[0x0C];
    struct Vec pos;
    struct Vec prev;
    unsigned char unk1C[0x40 - 0x1C];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F;
    unsigned char unk60[8];
    struct Object *unk68;
    unsigned char unk6C[0xDC - 0x6C];
    unsigned short unkDC;
    unsigned char unkDE[0xE1 - 0xDE];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xE8 - 0xE4];
    unsigned short unkE8;
    unsigned short unkEA;
    unsigned char unkEC;
    unsigned char unkED;
    unsigned char unkEE;
    unsigned char unkEF;
    unsigned char unkF0;
};

extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_030049F0[];
extern unsigned int gUnknown_03006B14;
extern struct Object *gUnknown_0300340C;
extern const struct Vec gUnknown_0804B704;

void sub_080020FC(struct Object *, int);
void sub_08007868(int, int);
void sub_080077F8(struct Vec, int);
int sub_0801419C(struct Vec);
void sub_080144F4(struct Object *);
void sub_08007834(int, int);
struct Entry *sub_08004A14(unsigned char, unsigned char);
void sub_08004458(unsigned char, unsigned char);
void sub_08007908(struct Object *, struct Vec, int);
void sub_080116BC(void);
void sub_080187F8(int, int);
void sub_08010FC8(void);

void sub_0801CD4C(struct Object *obj)
{
    unsigned char *state = &obj->unkE1;
    struct Object *child;
    struct Vec p;

    switch (*state) {
    case 0:
        break;
    case 1:
        obj->unk58 |= 2;
        break;
    case 4:
        gUnknown_03006B1C[0x29A] |= 4;
        sub_080020FC(obj->unk68, 0x13);
        obj->unk58 |= 8;
        p.x = obj->unkE8 << 16;
        p.y = obj->unkEA << 16;
        child = obj->unk68;
        sub_08007868(1, 0);
        sub_080077F8(p, 0);
        child->prev = p;
        child->pos = p;
        child->unk40 = sub_0801419C(p);
        sub_080144F4(child);
        sub_08007834(child->unk40, 0);
        gUnknown_03006B1C[0x29A] |= 8;
        child->unk5F = obj->unkEF;
        child->unkE3 |= 0x10;
        *state = 5;
        gUnknown_030049F0[0x2A2] = 1;
        break;
    case 5:
        gUnknown_03006B1C[0x29A] &= ~8;
        if (obj->unkDC-- == 0) {
            if (obj->unkEC == 0 || obj->unkF0 != 0)
                sub_08004458(sub_08004A14(obj->unk5D, obj->unk5E)->unk10, 0);
            obj->unkDC = 10;
            obj->unkE1 = 0;
            obj->unk58 = (obj->unk58 & ~8) | 4;
            obj->unk68->unkE2 = 2;
            obj->unk68->unk58 |= 0x10;
            sub_08007868(0, 0);
            sub_08007908(obj->unk68, gUnknown_0804B704, 0);
            sub_080116BC();
            sub_080187F8(0x3F, 2);
            sub_08010FC8();
            sub_080020FC(gUnknown_0300340C, 2);
            gUnknown_03006B1C[0x29A] &= ~4;
            gUnknown_03006B14 &= ~0x10;
            if (obj->unkEC == 0 || obj->unkF0 != 0) {
                sub_08004458(0, sub_08004A14(obj->unk5D, obj->unk5E)->unk11);
                obj->unkEC = 1;
            }
        }
        break;
    }
}
